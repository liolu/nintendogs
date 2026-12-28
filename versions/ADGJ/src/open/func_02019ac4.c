/* compiler: 1.2/base */
/* func_020101b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern void func_02019d90(u8 *p, u32 v);
extern void func_0203ef40(u8 *p);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_020362b0(u8 *p, u32 a);
extern void func_02047c30(u8 *p, u32 v);

void func_02019ac4(u8 *param_1) {
    u32 bVar1;
    s32 iVar2;
    u32 uVar3;
    u16 uVar4;
    u8 *V;

    if (*(s32 *) (param_1 + 0x488) == 0) {
        uVar4 = 200;
    } else {
        uVar4 = 0;
    }
    func_02019d90(param_1, 1);
    func_0203ef40(param_1);
    iVar2 = (s32) func_0203e8b8(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
    switch (*(s16 *) (iVar2 + 144)) {
        case 4:
            if ((s8) param_1[0xa4] != 5 && (s8) param_1[0xa4] != 4) {
                *(u32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if ((s8) param_1[0xa4] != 5 && (s8) param_1[0xa4] != 4) {
                *(u32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    bVar1 = func_ov002_02192cd8(param_1);
    goto chk;
zero:
    bVar1 = 0;
chk:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto DONE;
    }
    if (func_02032064(param_1, 1, 0) != 0) {
        bVar1 = 1;
        goto DONE;
    }
    bVar1 = func_020362b0(param_1, 1) != 0;
DONE:
    if (bVar1 != 0) {
        return;
    }
    if ((s32) * (u16 *) (param_1 + 0x10a) <= (s32) uVar4) {
        return;
    }
    V          = *(u8 **) &data_0214a674;
    uVar3      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V = uVar3;
    if ((u16) ((((u32) (u16) uVar3) * 0x78) >> 16) != 0) {
        return;
    }
    func_02047c30(param_1, 1);
}
