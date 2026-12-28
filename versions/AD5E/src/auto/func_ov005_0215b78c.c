/* compiler: 1.2/base */
/* func_ov005_0215d6ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x96];
    s16 unk_96;
} Obj;
extern u8 data_02159eb4[];
extern u8 data_02155618[];
extern u8 data_0214daa4[];
extern s32 func_ov005_0215b890(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov005_0215b78c(u8 *param_1) {
    s32 bVar1;
    Obj *iVar2;
    u32 uVar3;
    u32 *cnt;

    bVar1 = func_ov005_0215b890(param_1);
    if (bVar1) {
        return;
    }
    iVar2 = (Obj *) ((s32) * (s16 *) (*(u8 **) data_02159eb4 + 0x7a));
    if ((s32) iVar2 < 0 || *(s16 *) (*(u8 **) data_02155618 + 0x20) <= (s32) iVar2) {
        iVar2 = (Obj *) 0;
    } else {
        iVar2 = (Obj *) (*(s32 *) (*(u8 **) data_02155618 + (s32) iVar2 * 4 + 4));
    }
    if ((s32) iVar2 == 0) {
        goto Lfalse;
    }
    if (iVar2->unk_96 == 10) {
        bVar1 = 1;
        goto Ljoin;
    }
Lfalse:
    bVar1 = 0;
Ljoin:
    if (bVar1 != 0) {
        return;
    }
    cnt   = *(u32 **) data_0214daa4;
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
    func_0203e5e8(param_1, 0x43e);
    return;
L43f:
    func_0203e5e8(param_1, 0x43f);
}
