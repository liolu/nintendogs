/* compiler: 1.2/base */
/* func_020b3da4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02156080;
extern u8 *data_02153740;
extern u8 *data_02153720;
extern u8 *data_02154c70;
extern BOOL func_02095610(u8 *p);
extern s32 func_ov004_02163104(u32 a);
extern void func_020cd3d8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_0209be44(void);

void func_0209bb10(u8 *param_1) {
    s32 iVar3;
    u32 uVar2;
    BOOL bVar1;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_02095610(param_1);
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
    if (*(s16 *) (data_02156080 + 0x20) <= 0) {
        uVar2 = 0;
    } else {
        uVar2 = *(u32 *) (data_02156080 + 4);
    }
    if (*(s32 *) (data_02153740 + 0x352c) == 1) {
        *(s16 *) (param_1 + 0x2e)  = 2;
        *(s16 *) (param_1 + 0x30)  = 0;
        *(s16 *) (param_1 + 0x100) = 7;
        return;
    }
    iVar3 = func_ov004_02163104(uVar2);
    if (iVar3 != 0) {
        *(s16 *) (param_1 + 0x2a) = 1;
        *(s16 *) (param_1 + 0x30) = 0;
        func_020cd3d8(2, 0xdba, 0, (u32) func_0209be44, 1);
        *(u32 *) (data_02153720 + 0x20) = *(u32 *) (data_02153720 + 0x20) & ~1;
        return;
    }
    return;
B:
    if (*(s32 *) (data_02154c70 + 0xa4) != 0) {
        *(s16 *) (param_1 + 0x2e)  = 2;
        *(s16 *) (param_1 + 0x30)  = 0;
        *(s16 *) (param_1 + 0x100) = 7;
        return;
    }
    return;
done:
    return;
}
