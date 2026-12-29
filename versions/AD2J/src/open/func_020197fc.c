/* compiler: 1.2/base */
/* func_0200fef0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0214a674;
extern void func_02019d90(u8 *p, s32 v);
extern void func_0203ef40(u8 *p);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_020362b0(u8 *p, s32 a);
extern void func_02047c30(u8 *p, s32 v);

void func_020197fc(u8 *param_1) {
    s32 uVar4;
    s32 iVar2;
    s16 sv;
    BOOL bVar1;
    u32 uVar3;

    if (*(s32 *) (param_1 + 0x488) == 0) {
        uVar4 = 200;
    } else {
        uVar4 = 0;
    }
    func_02019d90(param_1, 3);
    func_0203ef40(param_1);
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    sv = *(s16 *) (iVar2 + 0x90);
    if (sv == 4) {
        goto b4;
    }
    if (sv != 7) {
        goto a8;
    }
    goto b7;
b4:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 1;
    }
    goto a8;
b7:
    if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
        *(s32 *) (param_1 + 0x188) = 8;
    }
a8:
    iVar2 = func_ov002_02192cd8(param_1);
    goto chk;
zero:
    iVar2 = 0;
chk:
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    iVar2 = func_02032064(param_1, 3, 0);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    iVar2 = func_020362b0(param_1, 3);
    bVar1 = (iVar2 != 0);
done:
    if (bVar1) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= uVar4) {
        return;
    }
    uVar3                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar3;
    if ((u16) ((((u32) (u16) uVar3) * 0x78) >> 16) != 0) {
        return;
    }
    func_02047c30(param_1, 3);
}
