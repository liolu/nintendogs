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

extern void func_0206d43c(int p, int a);
extern u32 func_02003844(int p, int a);
extern void func_020a87a8(u32 a, int b, u32 c);
extern void func_020ff498(int p, int a, int b);
extern void func_0208e568();
extern u32 func_020ae38c(void *p);
extern u32 func_020a8c00(u32 a, int b);
extern void func_020fdf28(u32 a, u32 b);
extern u32 func_ov004_0216149c;
extern u32 func_ov004_02160d08;
extern u32 func_ov004_02161640;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov004_02161684(int param_1, int param_2) {
    char acStack_50[68];
    u8 *q;
    u32 iVar2;

    func_0206d43c(param_1, 0x6f);
    ((Obj *) param_1)->unk_1f4 = (u32) &func_ov004_0216149c;
    ((Obj *) param_1)->unk_1f8 = (u32) &func_ov004_02160d08;
    ((Obj *) param_1)->unk_1f0 = (u32) &func_ov004_02161640;
    ((Obj *) param_1)->unk_214 = func_02003844(param_2, 0x24);
    q                          = (u8 *) ((Obj *) param_1)->unk_214;
    *(s16 *) q                 = -1;
    ((Unk1 *) q)->unk_20       = 0;
    ((Unk1 *) q)->unk_1c       = 0;
    func_020a87a8(*(u32 *) (((Obj *) param_1)->unk_1c + 8), 1, 0x1f0000);
    func_020ff498(param_1, param_2, 1);
    func_0208e568(acStack_50, 64, &data_ov004_02162a5c, ((Obj *) param_1)->unk_1ec);
    iVar2 = func_020ae38c(acStack_50);
    iVar2 = func_020a8c00(iVar2, 0);
    q     = ((Obj *) param_1)->unk_78;
    func_020fdf28((u32) q, iVar2);
    SwapByte(0, q);
    ((Unk1 *) q)->unk_08 = 0x1000;
}
