/* compiler: 1.2/base */
/* func_0200ea1c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a674[];
extern u8 data_021554ac[];
extern void func_0203f138(u8 *p, int v);
extern void func_02042854(u8 *p);
extern int func_02040934(u8 *p, int v);
extern int func_02032064(u8 *p, int a, int b);
extern s32 func_02031a64(u8 *p);
extern void func_020392d8(u8 *p);

void func_02018314(u8 *param_1) {
    u32 uVar8;
    s32 iVar9;
    s32 iVar5;
    s32 iVar4;
    s32 iVar6;
    s32 iVar3;
    u32 *P;

    func_0203f138(param_1, 1);
    iVar4 = 0x10dcd;
    P     = *(u32 **) data_0214a674;
    uVar8 = *P * iVar4 + 1;
    *P    = uVar8;
    if ((u16) (((u32) (u16) uVar8 * 500u) >> 16) == 0) {
        iVar9                      = *(s32 *) (*(u8 **) data_021554ac + 0xc) * 3;
        iVar5                      = iVar9 >> 2;
        P                          = *(u32 **) data_0214a674;
        iVar6                      = iVar4 * *P + 1;
        *P                         = iVar6;
        *(s32 *) (param_1 + 0x26c) = ((s32) (((s64) ((s16) (u16) (iVar6 & 0xfff)) * (iVar5) + 0x800) >> 12)) - (iVar5 >> 1);
        P                          = *(u32 **) data_0214a674;
        iVar4                      = iVar4 * *P + 1;
        *P                         = iVar4;
        *(s32 *) (param_1 + 0x274) = ((s32) (((s64) ((s16) (u16) (iVar4 & 0xfff)) * (iVar5) + 0x800) >> 12)) - (iVar5 >> 1);
    }
    func_02042854(param_1);
    iVar4 = func_02040934(param_1, 0x392);
    iVar3 = func_02032064(param_1, 0, 1);
    if (iVar3 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) < 400) {
        if (iVar4 >= func_02031a64(param_1)) {
            return;
        }
    }
    func_020392d8(param_1);
}
