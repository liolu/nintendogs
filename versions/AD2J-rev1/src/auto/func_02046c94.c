/* compiler: 1.2/base */
/* func_020473bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *func_020360a0(u8 *p);
extern s32 func_020276d0(u8 *p);
extern BOOL func_02032690(u8 *p, s32 a);
extern s32 func_02035268(u8 *p, s32 a);
extern void func_02035e14(u8 *p, s32 a);
extern void func_02027044(u8 *p, s32 a);
extern s32 func_020280ec(u8 *p);
extern s32 func_02025134(u8 *p, s32 a, s32 b);
extern s32 func_02046e24(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0204f56c(u8 *p);

void func_02046c94(u8 *param_1) {
    u8 *iVar2;
    s32 iVar4;
    BOOL bVar1;
    s32 uVar3;

    iVar2 = func_020360a0(param_1);
    if (iVar2 != NULL) {
        uVar3 = func_020276d0(iVar2);
        bVar1 = func_02032690(param_1, uVar3);
        if (bVar1 && (iVar4 = func_02035268(param_1, 0x28), iVar4 != 0) && *(s32 *) (param_1 + 0x48c) == 0) {
            *(s32 *) (param_1 + 0x48c) = 1;
            func_02035e14(iVar2, (s16) (s32) * (s8 *) (param_1 + 0x88) + 0);
            func_02027044(iVar2, 0x12);
        }
    }
    uVar3 = func_020280ec(param_1);
    iVar4 = func_02025134(param_1, 0x12, ((s32) (((s64) (uVar3) * (0x500) + 0x800) >> 12)));
    if (iVar4 == 0) {
        uVar3 = func_020280ec(param_1);
        func_02025134(param_1, 0x22, ((s32) (((s64) (uVar3) * (0x140) + 0x800) >> 12)));
    }
    iVar4 = func_02046e24(param_1, 0);
    if (iVar4 == 0) {
        iVar4 = func_020351a0(param_1);
        if (iVar4 != 0) {
            func_0204f56c(param_1);
            return;
        }
        return;
    }
}
