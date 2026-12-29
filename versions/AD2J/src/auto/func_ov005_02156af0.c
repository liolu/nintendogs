/* compiler: 1.2/base */
/* func_ov005_0215c090 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

s32 func_02031a64(u8 *p);
s32 func_0202e9ac(u8 *p, s32 a, s32 b, s32 c);
void func_ov005_02156d70(u8 *p, s32 a, s32 b);

void func_ov005_02156af0(u8 *param_1) {
    s32 bVar1;
    s32 uVar2;
    s32 iVar3;
    s32 iVar4;
    s32 nb;

    bVar1 = 0;
    uVar2 = func_02031a64(param_1);
    iVar3 = func_0202e9ac(param_1, 77, 96, ((s32) (((s64) (uVar2) * (129) + 0x800) >> 12)));
    if (iVar3 == 0) {
        uVar2 = func_02031a64(param_1);
        iVar3 = func_0202e9ac(param_1, 116, 135, ((s32) (((s64) (uVar2) * (129) + 0x800) >> 12)));
        if (iVar3 == 0) {
            goto skip;
        }
    }
    bVar1 = 1;
skip:
    iVar3 = 0;
    nb    = (bVar1 == 0);
    if (nb) {
        uVar2                  = *(s32 *) data_0214a674 * 0x10dcd + 1;
        *(s32 *) data_0214a674 = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 200) >> 16) == 0) {
            iVar3 = 1;
        }
    }
    iVar4 = 0;
    if (nb) {
        uVar2                  = *(s32 *) data_0214a674 * 0x10dcd + 1;
        *(s32 *) data_0214a674 = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 200) >> 16) == 0) {
            iVar4 = 1;
        }
    }
    func_ov005_02156d70(param_1, iVar4, iVar3);
}
