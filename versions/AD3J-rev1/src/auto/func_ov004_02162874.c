/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216699c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u8 unk_0c[0x10];
    u16 unk_1c;
    u8 unk_1e[0x2];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 unk_20[0x58];
    u8 *unk_78;
    u8 unk_7c[0x170];
    u32 unk_1ec;
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u8 unk_1fc[0x18];
    u32 unk_214;
} Obj;

extern void func_02107c9c(int p, int a);
extern u32 func_02003844(int p, int a);
extern void func_02078b34(u32 a, int b, u32 c);
extern void func_020c533c(int p, int a, int b);
extern void func_0205e950();
extern u32 func_0207e718(void *p);
extern u32 func_02078f8c(u32 a, int b);
extern void func_020c3dcc(u32 a, u32 b);
extern u32 func_ov004_02162674;
extern u32 func_ov004_02161ee0;
extern u32 func_ov004_02162818;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov004_02162874(int param_1, int param_2) {
    char acStack_50[68];
    u8 *q;
    u32 iVar2;

    func_02107c9c(param_1, 0x6f);
    ((Obj *) param_1)->unk_1f4 = (u32) &func_ov004_02162674;
    ((Obj *) param_1)->unk_1f8 = (u32) &func_ov004_02161ee0;
    ((Obj *) param_1)->unk_1f0 = (u32) &func_ov004_02162818;
    ((Obj *) param_1)->unk_214 = func_02003844(param_2, 0x24);
    q                          = (u8 *) ((Obj *) param_1)->unk_214;
    *(s16 *) q                 = -1;
    ((Unk1 *) q)->unk_20       = 0;
    ((Unk1 *) q)->unk_1c       = 0;
    func_02078b34(*(u32 *) (((Obj *) param_1)->unk_1c + 8), 1, 0x1f0000);
    func_020c533c(param_1, param_2, 1);
    func_0205e950(acStack_50, 64, &data_ov004_02163c7c, ((Obj *) param_1)->unk_1ec);
    iVar2 = func_0207e718(acStack_50);
    iVar2 = func_02078f8c(iVar2, 0);
    q     = ((Obj *) param_1)->unk_78;
    func_020c3dcc((u32) q, iVar2);
    SwapByte(0, q);
    ((Unk1 *) q)->unk_08 = 0x1000;
}
