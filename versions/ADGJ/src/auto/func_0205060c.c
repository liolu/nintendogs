/* compiler: 1.2/base */
/* func_020473bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *func_0203fa18(u8 *p);
extern s32 func_02031048(u8 *p);
extern BOOL func_0203c008(u8 *p, s32 a);
extern s32 func_0203ebe0(u8 *p, s32 a);
extern void func_0203f78c(u8 *p, s32 a);
extern void func_020309bc(u8 *p, s32 a);
extern s32 func_02031a64(u8 *p);
extern s32 func_0202eaac(u8 *p, s32 a, s32 b);
extern s32 func_0205079c(u8 *p, s32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_02058ee4(u8 *p);

void func_0205060c(u8 *param_1) {
    u8 *iVar2;
    s32 iVar4;
    BOOL bVar1;
    s32 uVar3;

    iVar2 = func_0203fa18(param_1);
    if (iVar2 != NULL) {
        uVar3 = func_02031048(iVar2);
        bVar1 = func_0203c008(param_1, uVar3);
        if (bVar1 && (iVar4 = func_0203ebe0(param_1, 0x28), iVar4 != 0) && *(s32 *) (param_1 + 0x48c) == 0) {
            *(s32 *) (param_1 + 0x48c) = 1;
            func_0203f78c(iVar2, (s16) (s32) * (s8 *) (param_1 + 0x88) + 0);
            func_020309bc(iVar2, 0x12);
        }
    }
    uVar3 = func_02031a64(param_1);
    iVar4 = func_0202eaac(param_1, 0x12, ((s32) (((s64) (uVar3) * (0x500) + 0x800) >> 12)));
    if (iVar4 == 0) {
        uVar3 = func_02031a64(param_1);
        func_0202eaac(param_1, 0x22, ((s32) (((s64) (uVar3) * (0x140) + 0x800) >> 12)));
    }
    iVar4 = func_0205079c(param_1, 0);
    if (iVar4 == 0) {
        iVar4 = func_0203eb18(param_1);
        if (iVar4 != 0) {
            func_02058ee4(param_1);
            return;
        }
        return;
    }
}
