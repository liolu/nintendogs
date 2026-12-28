/* compiler: 1.2/base */
/* func_02114cfc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern s32 func_ov005_02160ad4(void);
extern void func_020ef274(s32 a, s32 b, s32 c, s32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_020eef24(u32 a, u32 b, u32 c);

void func_020f12d8(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;

    iVar1 = func_ov005_02160ad4();
    if (iVar1 != 0) {
        *(s32 *) (data_02154940 + 0x367c) = 1;
    }
    func_020ef274(0, 1, -16, -16, *(u32 *) (param_1 + 0x18), *(u32 *) (param_1 + 0x18), 0, 31, 1);
    iVar1 = *(s32 *) (param_1 + 4);
    uVar2 = 0;
    if (iVar1 == 0 || (iVar1 != 1 && iVar1 == 2)) {
        uVar2 = 1;
    }
    if (*(s32 *) (param_1 + 0x10) != 0 && (uVar2 = 2, *(u16 *) (param_1 + 0x14) < 0x8000)) {
        uVar2 = 1;
    }
    func_020eef24(0, 1, uVar2);
}
