/* compiler: 1.2/base */
/* func_0200fd90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern s32 func_02022da8(u8 *p, s32 a, u32 b);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern s32 func_020286ec(u8 *p, u32 a, u32 b);
extern s32 func_0202c938(u8 *p, u32 a);
extern void func_0203e2b8(u8 *p, u32 a);
extern void func_02010418(u8 *p, u32 a);
extern void func_020355c8(u8 *p);

void func_0200fd20(u8 *param_1) {
    s32 iVar2;
    s32 bVar1;
    s32 bres;
    u32 uVar3;
    s16 uVar4;
    u8 *r6;

    if (*(s32 *) (param_1 + 0x488) == 0) {
        uVar4 = 200;
    } else {
        uVar4 = 0;
    }
    func_02010418(param_1, 4);
    func_020355c8(param_1);
    r6 = func_02034f40(param_1);
    if (r6 == NULL) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    switch (*(s16 *) (r6 + 0x90)) {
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
        bres = 1;
        goto done;
    }
    iVar2 = func_020286ec(param_1, 4, 0);
    if (iVar2 != 0) {
        bres = 1;
        goto done;
    }
    iVar2 = func_0202c938(param_1, 4);
    bres  = (iVar2 != 0);
done:
    if (bres) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= uVar4) {
        return;
    }
    uVar3                  = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 120) >> 16) == 0) {
        func_0203e2b8(param_1, 4);
    }
}
