/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020d1888_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s16 unk_7c;
} Unk2;

typedef struct {
    u8 unk_00[0x60];
    u32 unk_60;
    u8 unk_64[0x4];
    u32 unk_68;
    u32 unk_6c;
    u32 unk_70;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Obj;

extern s32 func_020bdfd0(s32 a);
extern s32 func_020bda58(void);
extern void func_020d0a90(u8 *p, u32 a, s32 b, u32 c);
extern void func_020d0a84(u8 *p);
extern void func_020bf144(void);
extern void func_020d2e68(u8 *p);
extern void func_020d2f44(u8 *p);

void func_020d2950(Unk1 *p) {
    s32 v;
    u32 u;
    Obj *q;

    q         = (Obj *) ((u32) (u8 *) p + 96);
    q->unk_08 = 0;
    p->unk_60 = 1200;
    p->unk_68 = 0;
    if (p->unk_70 != 0) {
        p->unk_70 = 0;
        p->unk_6c = 1;
        func_020d0a90((u8 *) p, 20, -1, 0);
        func_020d0a84((u8 *) p);
        func_020bf144();
        return;
    }
    v = func_020bdfd0(((Unk2 *) data_0215ca54)->unk_7c);
    if (v == 0) {
        goto c3;
    }
    if (v != 1) {
        goto c2;
    }
c3:
    if (func_020bda58() != 0) {
        u = 3;
        goto go;
    }
c2:
    u = 2;
go:
    func_020d0a90((u8 *) p, u, -1, 0);
    p->unk_6c = 0;
    if (func_020bda58() == 0) {
        return;
    }
    v = func_020bdfd0(((Unk2 *) data_0215ca54)->unk_7c);
    if (v == 11) {
        goto c11;
    }
    if (v == 12) {
        goto c12;
    }
    return;
c11:
    func_020d2e68((u8 *) p);
    return;
c12:
    func_020d2f44((u8 *) p);
}
