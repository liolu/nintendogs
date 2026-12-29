/* compiler: 1.2/base */
/* func_ov003_02196214 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern s32 func_0203f96c(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203edcc(u8 *p, s32 a);
extern s32 func_ov002_02192818(u8 *p);
extern void func_ov002_02193020(u8 *p, s32 a);
extern void func_02047c30(u8 *p, s32 a);

void func_ov002_02190c98(u8 *param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;

    iVar2                      = func_0203f96c(param_1);
    *(s32 *) (param_1 + 0x4ac) = *(s32 *) (param_1 + 0x4ac) + 1;
    iVar3                      = func_02032064(param_1, param_2, 1);
    if (iVar3 != 0) {
        return;
    }
    if (func_0203edcc(param_1, iVar2) != 0) {
        return;
    }
    iVar3 = func_ov002_02192818(param_1);
    if (iVar3 != 0) {
        return;
    }
    if (param_3 != 0 && *(u16 *) (param_1 + 0x10a) > 200) {
        uVar4                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
        *(u32 *) data_0214a674 = uVar4;
        if ((u16) (((u32) (u16) uVar4 * 200u) >> 16) == 0) {
            func_ov002_02193020(param_1, iVar2);
            return;
        }
    }
    if (*(u16 *) (param_1 + 0x10a) <= 200) {
        return;
    }
    uVar4                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar4;
    if ((u16) (((u32) (u16) uVar4 * 200u) >> 16) == 0) {
        *(s32 *) (param_1 + 0x188) = 0;
        func_02047c30(param_1, (s16) (*(s16 *) (param_1 + 0xe8) + 4));
    }
}
