/* compiler: 1.2/base */
/* func_0209b18c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153508;
extern u8 data_0212c650[];
extern u8 data_021535dc[];
extern u8 data_0215362c[];
extern u32 data_02153510;
extern u32 data_0215be34_unused;
extern u8 data_0213b7d0_unused[];

extern void func_02071078(u32 a, u32 *b);
extern void func_02070244(u32 a, u32 b);
extern void func_02071890(u32 *a, u32 b);
extern void func_0209eb30(u32 a);
extern void func_020981ec(u32 a);
extern void func_0207275c(u32 a, u32 *b);
extern void func_0209cec8(u32 a, u32 b, u32 c);
extern void func_0209ddf4(void);
extern u32 *func_020719c0(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern void func_020710d8(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_02071968(u32 *a);
extern void func_0209dccc(u32 a);
extern void func_0209e178(u32 a);
extern void func_0209f510(u32 a, u32 b, u32 c, u32 d);

void func_020985b0(u32 param_1) {
    u32 uVar1;
    u32 uVar8;
    u32 *piVar7;
    u32 *piVar6;
    u32 *puVar4;
    s16 *puVar2;
    u32 iVar3;
    u8 *pd;

    uVar8  = data_0212c650[param_1 * 6];
    uVar1  = 1u << param_1;
    piVar7 = *(u32 **) &data_02153508;
    piVar6 = *(u32 **) ((u8 *) &data_02153508 + 4);
    func_02071078(0, (u32 *) &data_02153508);
    *(u16 *) ((u8 *) &data_02153508 + 24) = (u16) param_1;
    func_02070244(7, (s16) param_1);
    func_02071890(*(u32 **) ((u8 *) &data_02153508 + 4), (s16) * (u16 *) ((u8 *) &data_02153508 + 20));
    *(s16 *) ((u8 *) &data_02153508 + 22) = -1;
    func_0209eb30(100);
    puVar2                                = (s16 *) data_021535dc;
    puVar2[0]                             = -1;
    puVar2[3]                             = -1;
    *(s16 *) ((u8 *) &data_02153508 + 62) = -1;
    *(u32 *) (data_0215362c + 0x10c)      = 0;
    func_020981ec(0);
    if (param_1 <= 0x16 && (uVar1 & 0x7fff00) != 0) {
        if (uVar8 != 0xff) {
            func_0207275c(uVar8, piVar6);
        }
        if ((uVar1 & 0x1f00) != 0 || (uVar1 & 0x7c0000) != 0) {
            func_0207275c(0x37, piVar7);
        } else if ((uVar1 & 0x3e000) != 0) {
            if (*(u32 *) ((u8 *) &data_02153508 + 0x40) != 0) {
                func_0209cec8(0x26, 0x7f, 0);
                func_0207275c(0x3d, piVar7);
            } else {
                func_0207275c(0x37, piVar7);
            }
        }
    } else {
        if (param_1 == 0x18) {
            func_0207275c(0x4a, piVar6);
            func_0209ddf4();
        }
        if (uVar8 != 0xff) {
            func_0207275c(uVar8, piVar7);
        }
    }
    if (param_1 == 0x1c) {
        puVar4 = func_020719c0(piVar7, 0x1400, 0, 0, 0);
        func_020710d8(puVar4, 0x1400, 0, 32000, 0x3f);
    } else if ((uVar1 & 0x42100) != 0 || param_1 == 6) {
        puVar4 = func_020719c0(piVar7, 0xc00, 0, 0, 0);
        func_020710d8(puVar4, 0xc00, 0, 32000, 0x32);
    } else if ((uVar1 & 0x3e000) != 0) {
        puVar4 = func_020719c0(piVar7, 0x1800, 0, 0, 0);
        func_020710d8(puVar4, 0x1800, 0, 32000, 0x37);
    } else if ((uVar1 & 0x7c0000) != 0) {
        puVar4 = func_020719c0(piVar7, 0x1000, 0, 0, 0);
        func_020710d8(puVar4, 0x1000, 0, 32000, 0x3c);
    }
    pd                 = (u8 *) &data_02153510;
    iVar3              = func_02071968(*(u32 **) &data_02153508);
    *(u16 *) (pd + 2)  = (u16) iVar3;
    *(u16 *) (pd + 10) = 1;
    func_0209dccc(param_1);
    switch ((s32) param_1) {
        case 28:
            func_0209cec8(0x1c, 0x7f, 0);
            break;
        case 30:
            func_0209cec8(0x17, 0x7f, 300);
            func_0209f510(0x44, 1, 0x7f, 0x3c);
            break;
        case 27:
            func_0209e178(4);
            func_0209cec8(0x7d, 0x7f, 0);
            break;
        case 24:
            *(u32 *) ((u8 *) &data_02153508 + 0x40) = 1;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 31:
            *(u32 *) ((u8 *) &data_02153508 + 0x40) = 0;
            break;
    }
}
