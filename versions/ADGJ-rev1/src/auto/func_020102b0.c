/* compiler: 1.2/base */
/* func_0200f998 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02010418(u8 *p, u32 a);
extern void func_020355c8(u8 *p);
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, u32 a, u32 b);
extern s32 func_0202c938(u8 *p, u32 a);
extern void func_0203e2b8(u8 *p, s32 v);
extern s32 *data_0214b484;

void func_020102b0(u8 *param_1) {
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
    func_02010418(param_1, 0);
    func_020355c8(param_1);
    iVar2 = func_02034f40(param_1);
    if (iVar2 != 0) {
        func_0203e280(param_1, 2, 1);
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
        rA = func_ov002_02193e98(param_1);
    } else {
        rA = 0;
    }
    if (rA != 0) {
        bVar1 = TRUE;
    } else {
        if (func_020286ec(param_1, 0, 0) != 0) {
            bVar1 = TRUE;
        } else {
            bVar1 = (func_0202c938(param_1, 0) != 0);
        }
    }
    if (bVar1) {
        return;
    }
    if ((s32) * (u16 *) (param_1 + 0x10a) <= uVar4) {
        return;
    }
    uVar3                  = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 120u) >> 16) != 0) {
        return;
    }
    func_0203e2b8(param_1, 0x257);
}
