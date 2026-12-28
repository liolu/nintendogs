/* compiler: 1.2/base */
/* func_020115dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern s32 func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, u32 a, u32 b);
extern s32 func_0202c938(u8 *p, u32 a);
extern void func_0203e2b8(u8 *p, u32 a);

void func_020115a4(u8 *param_1) {
    s32 iVar2;
    s32 bVar1;
    u32 uVar3;

    iVar2 = func_02034f40(param_1);
    if (iVar2 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    switch (*(s16 *) (iVar2 + 0x90)) {
        case 4:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 1;
            }
            break;
        case 7:
            if (*(s8 *) (param_1 + 0xa4) != 5 && *(s8 *) (param_1 + 0xa4) != 4) {
                *(u32 *) (param_1 + 0x188) = 8;
            }
            break;
    }
    iVar2 = func_ov002_02193e98(param_1);
    goto test;
zero:
    iVar2 = 0;
test:
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    iVar2 = func_020286ec(param_1, 0, 0);
    if (iVar2 != 0) {
        bVar1 = 1;
        goto done;
    }
    iVar2 = func_0202c938(param_1, 0);
    bVar1 = (iVar2 != 0);
done:
    if (bVar1) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= 40) {
        return;
    }
    uVar3                  = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 40) >> 16) == 0) {
        func_0203e2b8(param_1, 0);
    }
}
