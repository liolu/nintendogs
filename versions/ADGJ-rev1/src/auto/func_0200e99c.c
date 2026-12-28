/* compiler: 1.2/base */
/* func_0200ea1c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214b484[];
extern u8 data_02153704[];
extern void func_020357c0(u8 *p, int v);
extern void func_02038edc(u8 *p);
extern int func_02036fbc(u8 *p, int v);
extern int func_020286ec(u8 *p, int a, int b);
extern s32 func_020280ec(u8 *p);
extern void func_0202f960(u8 *p);

void func_0200e99c(u8 *param_1) {
    u32 uVar8;
    s32 iVar9;
    s32 iVar5;
    s32 iVar4;
    s32 iVar6;
    s32 iVar3;
    u32 *P;

    func_020357c0(param_1, 1);
    iVar4 = 0x10dcd;
    P     = *(u32 **) data_0214b484;
    uVar8 = *P * iVar4 + 1;
    *P    = uVar8;
    if ((u16) (((u32) (u16) uVar8 * 500u) >> 16) == 0) {
        iVar9                      = *(s32 *) (*(u8 **) data_02153704 + 0xc) * 3;
        iVar5                      = iVar9 >> 2;
        P                          = *(u32 **) data_0214b484;
        iVar6                      = iVar4 * *P + 1;
        *P                         = iVar6;
        *(s32 *) (param_1 + 0x26c) = ((s32) (((s64) ((s16) (u16) (iVar6 & 0xfff)) * (iVar5) + 0x800) >> 12)) - (iVar5 >> 1);
        P                          = *(u32 **) data_0214b484;
        iVar4                      = iVar4 * *P + 1;
        *P                         = iVar4;
        *(s32 *) (param_1 + 0x274) = ((s32) (((s64) ((s16) (u16) (iVar4 & 0xfff)) * (iVar5) + 0x800) >> 12)) - (iVar5 >> 1);
    }
    func_02038edc(param_1);
    iVar4 = func_02036fbc(param_1, 0x392);
    iVar3 = func_020286ec(param_1, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) < 400) {
        if (iVar4 >= func_020280ec(param_1)) {
            return;
        }
    }
    func_0202f960(param_1);
}
