/* compiler: 1.2/base */
/* func_0200f998 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02019d90(u8 *p, u32 a);
extern void func_0203ef40(u8 *p);
extern s32 func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_020362b0(u8 *p, u32 a);
extern void func_02047c30(u8 *p, s32 v);
extern s32 *data_0214a674;

void func_02019c28(u8 *param_1) {
    BOOL bVar1;
    s32 uVar3;
    s32 rA;
    s32 iVar2;
    u16 uVar4;

    if (*(s32 *) (0x488 + param_1) == 0) {
        uVar4 = 200;
    } else {
        uVar4 = 0;
    }
    func_02019d90(param_1, 0);
    func_0203ef40(param_1);
    iVar2 = func_0203e8b8(param_1);
    if (iVar2 != 0) {
        func_02047bf8(param_1, 2, 1);
        switch (*(s16 *) (0x90 + iVar2)) {
            case 4:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(u32 *) (param_1 + 0x188) = 1;
                }
                break;
            case 7:
                if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                    *(u32 *) (0x188 + param_1) = 8;
                }
                break;
        }
        rA = func_ov002_02192cd8(param_1);
    } else {
        rA = 0;
    }
    if (rA != 0) {
        bVar1 = TRUE;
    } else {
        if (func_02032064(param_1, 0, 0) != 0) {
            bVar1 = TRUE;
        } else {
            bVar1 = (func_020362b0(param_1, 0) != 0);
        }
    }
    if (bVar1) {
        return;
    }
    if ((s32) * (u16 *) (param_1 + 0x10a) <= uVar4) {
        return;
    }
    uVar3                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 120u) >> 16) != 0) {
        return;
    }
    func_02047c30(param_1, 0x257);
}
