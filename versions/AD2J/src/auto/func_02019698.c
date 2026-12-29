/* compiler: 1.2/base */
/* func_0200fd90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;
extern s32 func_0202c720(u8 *p, s32 a, u32 b);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_020362b0(u8 *p, u32 a);
extern void func_02047c30(u8 *p, u32 a);
extern void func_02019d90(u8 *p, u32 a);
extern void func_0203ef40(u8 *p);

void func_02019698(u8 *param_1) {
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
    func_02019d90(param_1, 4);
    func_0203ef40(param_1);
    r6 = func_0203e8b8(param_1);
    if (r6 == NULL) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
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
    iVar2 = func_ov002_02192cd8(param_1);
    goto test;
zero:
    iVar2 = 0;
test:
    if (iVar2 != 0) {
        bres = 1;
        goto done;
    }
    iVar2 = func_02032064(param_1, 4, 0);
    if (iVar2 != 0) {
        bres = 1;
        goto done;
    }
    iVar2 = func_020362b0(param_1, 4);
    bres  = (iVar2 != 0);
done:
    if (bres) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) <= uVar4) {
        return;
    }
    uVar3                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar3;
    if ((u16) (((u32) (u16) uVar3 * 120) >> 16) == 0) {
        func_02047c30(param_1, 4);
    }
}
