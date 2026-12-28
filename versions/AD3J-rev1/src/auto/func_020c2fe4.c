/* compiler: 1.2/base */
/* func_0208d640 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u32 stat;          /* 0x0c */
    u8 unk_10[0x38];
} FSFile;              /* 0x48 */

typedef struct {
    FSFile file;       /* 0x00 */
    void *arc;         /* 0x48 */
} ArcEnt;              /* 0x4c */

typedef struct {
    u16 idx;           /* 0x00 */
    u16 pad;
    const char *name;  /* 0x04 */
    void *data;        /* 0x08 */
    void *res;         /* 0x0c */
} ResEnt;              /* 0x10 */

typedef struct {
    u16 pad;
    s16 idx;           /* 0x02 */
    void *src;         /* 0x04 */
    void *obj;         /* 0x08 */
} ObjEnt;              /* 0x0c */

typedef struct Loader {
    s16 state;         /* 0x00 */
    u16 unk_02;
    u8 list[0x24];     /* 0x04 */
    void *heap;        /* 0x28 */
    void (*cb)(struct Loader *p, s32 kind, s32 idx);   /* 0x2c */
    u16 pad30;
    s16 numArc;        /* 0x32 */
    s16 numRes;        /* 0x34 */
    s16 numObj;        /* 0x36 */
    ArcEnt arc[4];     /* 0x38 */
    ResEnt res[4];     /* 0x168 */
    ObjEnt obj[16];    /* 0x1a8 */
    u32 texKey;        /* 0x268 */
    u32 texOfs;        /* 0x26c */
    u32 plttKey;       /* 0x270 */
    u32 plttOfs;       /* 0x274 */
} Loader;

extern void func_0208b6fc(FSFile *file);
extern BOOL func_0207e79c(void *arc, const char *name, void *bin);
extern void *func_02078ba4(void *mdl);
extern u32 func_020756e0(void *tex);
extern u32 func_020756d4(void *tex);
extern u32 func_020755d8(void *tex);
extern void func_020756c0(void *tex, u32 texKey, u32 tex4x4Key);
extern void func_020755d0(void *tex, u32 plttKey);
extern void func_0200747c(void *tex);
extern void func_02007430(void *tex);
extern void *func_02078be4(void *mdl);
extern void func_020751c8(void *mdlSet, void *tex);
extern int func_0205e950(char *buf, u32 n, const char *fmt, ...);
extern void *func_0207e718(const char *path);
extern void *func_020c4c34(void *heap, void *data);
extern void func_020c4d60(void *res);
extern void *func_020c5464(void *heap, void *src, void *res);
extern void func_020c4eec(void *list, void *obj);
extern void func_020c4eb0(void *list, void *obj);
extern void func_020c4d80(void *res);
extern void func_0207e76c(void *arc);
extern void func_0207e3b0(void *heap, u32 id);
extern void func_0207e40c(void *heap, u32 id);

static inline BOOL FS_IsFile(volatile const FSFile *file) {
    return (file->stat & 0x10) ? TRUE : FALSE;
}

static inline BOOL FS_IsBusy(volatile const FSFile *file) {
    return (file->stat & 1) ? TRUE : FALSE;
}

void func_020c2fe4(Loader *p) {
    BOOL ok = TRUE;
    s16 i;
    s16 k;

    switch (p->state) {
        case 0:
            break;
        case 1:
            for (i = 0; i < p->numArc; i++) {
                ArcEnt *a = &p->arc[i];
                if (FS_IsFile(&a->file) && !FS_IsBusy(&a->file)) {
                    void *bin = (u8 *) a->arc + 0x60;
                    func_0208b6fc(&a->file);
                    func_0207e79c(a->arc, data_02141604[i], bin);
                } else {
                    ok = FALSE;
                }
            }
            if (!ok) {
                return;
            }
            {
                char path[68];
                s16 j;
                ok = FALSE;
                for (j = 0; j < p->numRes; j++) {
                    ResEnt *r = &p->res[j];
                    if (r->name != NULL) {
                        func_0205e950(path, 64, data_02141624, data_02141604[r->idx], r->name);
                        r->data = func_0207e718(path);
                        r->res  = func_020c4c34(p->heap, r->data);
                        func_020c4d60(r->res);
                        ok = TRUE;
                    } else {
                        r->res = NULL;
                    }
                }
            }
            p->state = 2;
            if (ok) {
                for (i = 0; i < p->numRes; i++) {
                    void **res = p->res[i].res;
                    if (res != NULL) {
                        void *mdl = res[2];
                        void *tex = func_02078ba4(mdl);
                        if (tex != NULL) {
                            u32 texSize = func_020756e0(tex);
                            u32 plttSize;
                            u32 texKey;
                            u32 plttKey;
                            func_020756d4(tex);
                            plttSize = func_020755d8(tex);
                            plttKey  = (((p->plttOfs + ((p->plttKey & 0xffff) << 3)) >> 3) & 0xffff) | ((plttSize >> 3) << 16);
                            texKey   = (((p->texOfs + ((p->texKey & 0xffff) << 3)) >> 3) & 0xffff) | ((texSize >> 4) << 16);
                            func_020756c0(tex, texKey, 0);
                            func_020755d0(tex, plttKey);
                            p->texOfs += texSize;
                            p->plttOfs += plttSize;
                            func_0200747c(tex);
                            func_02007430(tex);
                        }
                        {
                            void *set = func_02078be4(mdl);
                            if (tex != NULL) {
                                func_020751c8(set, tex);
                            }
                        }
                    }
                }
            }
            p->texOfs  = 0;
            p->plttOfs = 0;
            break;
        case 2:
            p->state = 3;
            for (k = 0; k < p->numObj; k++) {
                ObjEnt *o = &p->obj[k];
                o->obj    = func_020c5464(p->heap, o->src, p->res[o->idx].res);
                if (p->cb != NULL) {
                    p->cb(p, 0, k);
                }
                func_020c4eec(p->list, o->obj);
            }
            if (p->cb != NULL) {
                p->cb(p, 1, -1);
            }
            break;
        case 3:
            break;
        case 4:
            p->state = 0;
            for (i = 0; i < p->numObj; i++) {
                ObjEnt *o = &p->obj[i];
                if (p->cb != NULL) {
                    p->cb(p, 2, i);
                }
                func_020c4eb0(p->list, o->obj);
                o->obj = NULL;
            }
            p->numObj = 0;
            if (p->cb != NULL) {
                p->cb(p, 3, -1);
            }
            for (i = 0; i < p->numRes; i++) {
                ResEnt *r = &p->res[i];
                if (r->res != NULL) {
                    func_020c4d80(r->res);
                }
            }
            p->numRes = 0;
            for (i = 0; i < p->numArc; i++) {
                ArcEnt *a = &p->arc[i];
                func_0207e76c(a->arc);
                a->arc = NULL;
            }
            p->numArc = 0;
            func_0207e3b0(p->heap, 0x49464348);
            func_0207e40c(p->heap, 0x49464348);
            break;
    }
}
