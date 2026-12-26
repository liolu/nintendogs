/* compiler: 1.2/base */
/* func_0207a5f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
    u8 unk_14[0x18];
    u16 unk_2c;
    u16 unk_2e;
    u32 unk_30;
    u32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u8 unk_0c[0xc];
    u32 unk_18;
} Obj;

extern u32 func_020784dc(u8 *a, u32 b);
extern u32 func_02067ca0(u32 a, u32 b);

void func_0207a780(Obj *param_1, u32 param_2, Unk1 *param_3) {
    u32 *puVar1;
    u32 uVar2;
    u32 uVar3;
    u32 uVar4;
    puVar1 = (u32 *) func_020784dc((u8 *) param_1 + 0x3c, param_2);
    if ((*puVar1 & 0x1c000000) != 0x14000000) {
        uVar3 = param_1->unk_08 & 0xffff;
    } else {
        uVar3 = param_1->unk_18 & 0xffff;
    }
    param_3->unk_10 = param_3->unk_10 & 0xc00f0000;
    param_3->unk_10 = param_3->unk_10 | (*puVar1 + uVar3);
    param_3->unk_2c = (u16) (puVar1[1] & 0x7ff);
    param_3->unk_2e = (s16) ((puVar1[1] & 0x3ff800) >> 11);
    uVar3                     = puVar1[1] & 0x7ff;
    uVar4                     = (puVar1[1] >> 11) & 0x7ff;
    if (uVar3 == param_3->unk_2c) {
        uVar2 = 0x1000;
    } else {
        uVar2 = func_02067ca0(uVar3 << 12, (u32) param_3->unk_2c << 12);
    }
    param_3->unk_30 = uVar2;
    if (uVar4 == param_3->unk_2e) {
        uVar2 = 0x1000;
    } else {
        uVar2 = func_02067ca0(uVar4 << 12, (u32) param_3->unk_2e << 12);
    }
    param_3->unk_34 = uVar2;
}
