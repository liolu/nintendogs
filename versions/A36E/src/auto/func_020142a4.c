/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020142b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1a];
    u8 unk_a3;
    u8 unk_a4[0x54];
    s16 unk_f8;
    u8 unk_fa[0x1e];
    u16 unk_118;
} Obj;

extern u8 *func_02024104(int p, s16 a);
extern void func_02022124(int p, s8 a, int b, s16 c, int d);
extern void func_02028174(int p);
extern void func_0202801c(int p, int a, int b);

void func_020142a4(Obj *param_1, int param_2) {
    Unk1 *iVar1;
    u32 uVar2;
    u16 k;
    u32 *pc;
    u16 t;

    iVar1 = (Unk1 *) (func_02024104((int) param_1, param_1->unk_f8));
    if ((u8 *) iVar1 == 0) {
        return;
    }
    pc    = ((u32 *) data_0214b904);
    uVar2 = *pc * 0x10dcd + 1;
    *pc   = uVar2;
    k     = (u16) (((u32) (u16) uVar2 * 10) >> 16);
    func_02022124((int) param_1, param_1->unk_88, param_2, param_1->unk_f8, k == 0);
    func_02028174((int) param_1);
    if (param_1->unk_f8 == 0) {
        func_0202801c((int) param_1, 1, -10);
        func_0202801c((int) param_1, 2, 10);
    }
    t                = iVar1->unk_02;
    iVar1->unk_02    = t + 50;
    param_1->unk_a3  = 0;
    param_1->unk_f8  = -1;
    param_1->unk_118 = 0;
}
