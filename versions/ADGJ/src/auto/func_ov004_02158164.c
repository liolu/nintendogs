/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov005_0215c50c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554c8[];
extern u8 data_0214b68c[];
extern u8 data_0214a674[];
extern s32 func_ov004_02158268(u8 *p);
extern void func_02047c30(u8 *p, u32 a);

void func_ov004_02158164(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    u32 uVar3;
    u32 *cnt;

    bVar1 = func_ov004_02158268(param_1);
    if (bVar1) {
        return;
    }
    iVar2 = (s32) * (s16 *) (*(u8 **) data_021554c8 + 0x7a);
    if (iVar2 < 0 || *(s16 *) (*(u8 **) data_0214b68c + 0x20) <= iVar2) {
        iVar2 = 0;
    } else {
        iVar2 = *(s32 *) (*(u8 **) data_0214b68c + iVar2 * 4 + 4);
    }
    if (iVar2 == 0) {
        goto Lfalse;
    }
    if (*(s16 *) (iVar2 + 0x96) == 10) {
        bVar1 = 1;
        goto Ljoin;
    }
Lfalse:
    bVar1 = 0;
Ljoin:
    if (bVar1 != 0) {
        return;
    }
    cnt   = *(u32 **) data_0214a674;
    uVar3 = *cnt * 0x10dcd + 1;
    *cnt  = uVar3;
    uVar3 = (u16) (((u32) (u16) uVar3 * 100u) >> 16);
    if (uVar3 == 0) {
        goto L43e;
    }
    if (uVar3 == 1) {
        goto L43f;
    }
    return;
L43e:
    func_02047c30(param_1, 0x43d);
    return;
L43f:
    func_02047c30(param_1, 0x43e);
    return;
}
