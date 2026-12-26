/* compiler: 1.2/base */
/* func_020b3da4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021555f8;
extern u8 *data_02159e70;
extern u8 *data_0215a064;
extern u8 *data_02159e64;
extern BOOL func_02116da0(u8 *p);
extern s32 func_ov005_021652cc(u32 a);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0211d5d8(void);

void func_0211d2a4(u8 *param_1) {
    s32 iVar3;
    u32 uVar2;
    BOOL bVar1;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_02116da0(param_1);
            if (bVar1) {
                *(s16 *) (param_1 + 0x2a) = 0;
            }
            return;
        case 1:
            break;
        case 2:
            goto done;
        default:
            goto done;
    }
    if (*(s16 *) (param_1 + 0x2a) == 0) {
        goto A;
    }
    if (*(s16 *) (param_1 + 0x2a) == 1) {
        goto B;
    }
    return;
A:
    if (*(s16 *) (data_021555f8 + 0x20) <= 0) {
        uVar2 = 0;
    } else {
        uVar2 = *(u32 *) (data_021555f8 + 4);
    }
    if (*(s32 *) (data_02159e70 + 0x48bc) == 1) {
        *(s16 *) (param_1 + 0x2e)  = 2;
        *(s16 *) (param_1 + 0x30)  = 0;
        *(s16 *) (param_1 + 0x100) = 7;
        return;
    }
    iVar3 = func_ov005_021652cc(uVar2);
    if (iVar3 != 0) {
        *(s16 *) (param_1 + 0x2a) = 1;
        *(s16 *) (param_1 + 0x30) = 0;
        func_020d2c64(2, 0xdba, 0, (u32) func_0211d5d8, 1);
        *(u32 *) (data_0215a064 + 0x20) = *(u32 *) (data_0215a064 + 0x20) & ~1;
        return;
    }
    return;
B:
    if (*(s32 *) (data_02159e64 + 0xa4) != 0) {
        *(s16 *) (param_1 + 0x2e)  = 2;
        *(s16 *) (param_1 + 0x30)  = 0;
        *(s16 *) (param_1 + 0x100) = 7;
        return;
    }
    return;
done:
    return;
}
