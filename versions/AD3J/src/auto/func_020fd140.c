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

extern void func_020c6720(FSFile *file);
extern BOOL func_020ae410(void *arc, const char *name, void *bin);
extern void *func_020a8818(void *mdl);
extern u32 func_020a5354(void *tex);
extern u32 func_020a5348(void *tex);
extern u32 func_020a524c(void *tex);
extern void func_020a5334(void *tex, u32 texKey, u32 tex4x4Key);
extern void func_020a5244(void *tex, u32 plttKey);
extern void func_0200735c(void *tex);
extern void func_02007310(void *tex);
extern void *func_020a8858(void *mdl);
extern void func_020a4e3c(void *mdlSet, void *tex);
extern int func_0208e568(char *buf, u32 n, const char *fmt, ...);
extern void *func_020ae38c(const char *path);
extern void *func_020fed90(void *heap, void *data);
extern void func_020feebc(void *res);
extern void *func_020ff5c0(void *heap, void *src, void *res);
extern void func_020ff048(void *list, void *obj);
extern void func_020ff00c(void *list, void *obj);
extern void func_020feedc(void *res);
extern void func_020ae3e0(void *arc);
extern void func_020ae024(void *heap, u32 id);
extern void func_020ae080(void *heap, u32 id);

static inline BOOL FS_IsFile(volatile const FSFile *file) {
    return (file->stat & 0x10) ? TRUE : FALSE;
}

static inline BOOL FS_IsBusy(volatile const FSFile *file) {
    return (file->stat & 1) ? TRUE : FALSE;
}

void func_020fd140(Loader *p) {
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
                    func_020c6720(&a->file);
                    func_020ae410(a->arc, data_02143948[i], bin);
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
                        func_0208e568(path, 64, data_02143968, data_02143948[r->idx], r->name);
                        r->data = func_020ae38c(path);
                        r->res  = func_020fed90(p->heap, r->data);
                        func_020feebc(r->res);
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
                        void *tex = func_020a8818(mdl);
                        if (tex != NULL) {
                            u32 texSize = func_020a5354(tex);
                            u32 plttSize;
                            u32 texKey;
                            u32 plttKey;
                            func_020a5348(tex);
                            plttSize = func_020a524c(tex);
                            plttKey  = (((p->plttOfs + ((p->plttKey & 0xffff) << 3)) >> 3) & 0xffff) | ((plttSize >> 3) << 16);
                            texKey   = (((p->texOfs + ((p->texKey & 0xffff) << 3)) >> 3) & 0xffff) | ((texSize >> 4) << 16);
                            func_020a5334(tex, texKey, 0);
                            func_020a5244(tex, plttKey);
                            p->texOfs += texSize;
                            p->plttOfs += plttSize;
                            func_0200735c(tex);
                            func_02007310(tex);
                        }
                        {
                            void *set = func_020a8858(mdl);
                            if (tex != NULL) {
                                func_020a4e3c(set, tex);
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
                o->obj    = func_020ff5c0(p->heap, o->src, p->res[o->idx].res);
                if (p->cb != NULL) {
                    p->cb(p, 0, k);
                }
                func_020ff048(p->list, o->obj);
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
                func_020ff00c(p->list, o->obj);
                o->obj = NULL;
            }
            p->numObj = 0;
            if (p->cb != NULL) {
                p->cb(p, 3, -1);
            }
            for (i = 0; i < p->numRes; i++) {
                ResEnt *r = &p->res[i];
                if (r->res != NULL) {
                    func_020feedc(r->res);
                }
            }
            p->numRes = 0;
            for (i = 0; i < p->numArc; i++) {
                ArcEnt *a = &p->arc[i];
                func_020ae3e0(a->arc);
                a->arc = NULL;
            }
            p->numArc = 0;
            func_020ae024(p->heap, 0x49464348);
            func_020ae080(p->heap, 0x49464348);
            break;
    }
}
