/* compiler: 1.2/base */
/* func_020101b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern void func_02010418(u8 *p, u32 v);
extern void func_020355c8(u8 *p);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, u32 a, u32 b);
extern s32 func_0202c938(u8 *p, u32 a);
extern void func_0203e2b8(u8 *p, u32 v);

void func_0201014c(u8 *param_1) {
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
    func_02010418(param_1, 1);
    func_020355c8(param_1);
    iVar2 = (s32) func_02034f40(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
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
    bVar1 = func_ov002_02193e98(param_1);
    goto chk;
zero:
    bVar1 = 0;
chk:
    if (bVar1 != 0) {
        bVar1 = 1;
        goto DONE;
    }
    if (func_020286ec(param_1, 1, 0) != 0) {
        bVar1 = 1;
        goto DONE;
    }
    bVar1 = func_0202c938(param_1, 1) != 0;
DONE:
    if (bVar1 != 0) {
        return;
    }
    if ((s32) * (u16 *) (param_1 + 0x10a) <= (s32) uVar4) {
        return;
    }
    V          = *(u8 **) &data_0214b484;
    uVar3      = *(u32 *) V * 0x10dcd + 1;
    *(u32 *) V = uVar3;
    if ((u16) ((((u32) (u16) uVar3) * 0x78) >> 16) != 0) {
        return;
    }
    func_0203e2b8(param_1, 1);
}
