/* compiler: 1.2/base */
/* func_ov006_02160ef0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

s32 func_020231f4(u8 *p);
s32 func_0202015c(u8 *p, s32 a, s32 b, s32 c);
void func_ov006_0215f210(u8 *p, s32 a, s32 b);

void func_ov006_0215ef90(u8 *param_1) {
    s32 bVar1;
    s32 uVar2;
    s32 iVar3;
    s32 iVar4;
    s32 nb;

    bVar1 = 0;
    uVar2 = func_020231f4(param_1);
    iVar3 = func_0202015c(param_1, 77, 96, ((s32) (((s64) (uVar2) * (129) + 0x800) >> 12)));
    if (iVar3 == 0) {
        uVar2 = func_020231f4(param_1);
        iVar3 = func_0202015c(param_1, 116, 135, ((s32) (((s64) (uVar2) * (129) + 0x800) >> 12)));
        if (iVar3 == 0) {
            goto skip;
        }
    }
    bVar1 = 1;
skip:
    iVar3 = 0;
    nb    = (bVar1 == 0);
    if (nb) {
        uVar2                  = *(s32 *) data_02151e84 * 0x10dcd + 1;
        *(s32 *) data_02151e84 = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 200) >> 16) == 0) {
            iVar3 = 1;
        }
    }
    iVar4 = 0;
    if (nb) {
        uVar2                  = *(s32 *) data_02151e84 * 0x10dcd + 1;
        *(s32 *) data_02151e84 = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 200) >> 16) == 0) {
            iVar4 = 1;
        }
    }
    func_ov006_0215f210(param_1, iVar4, iVar3);
}
