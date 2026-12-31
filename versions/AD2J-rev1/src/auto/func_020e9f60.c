/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020ecb60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154cb8;
extern u8 data_02130730[];
extern u8 data_02154d88[];
extern u8 data_02154dd8[];
extern u32 data_02154cc0;
extern u32 data_0215be34_unused;
extern u8 data_0213b7d0_unused[];

extern void func_02072d0c(u32 a, u32 *b);
extern void func_02071f30(u32 a, u32 b);
extern void func_02073508(u32 *a, u32 b);
extern void func_020f0538(u32 a);
extern void func_020e9b9c(u32 a);
extern void func_02074110(u32 a, u32 *b);
extern void func_020ee8d0(u32 a, u32 b, u32 c);
extern void func_020ef7fc(void);
extern u32 *func_02073638(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern void func_02072d6c(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_020735e0(u32 *a);
extern void func_020ef6d4(u32 a);
extern void func_020efb80(u32 a);
extern void func_020f0eb0(u32 a, u32 b, u32 c, u32 d);

void func_020e9f60(u32 param_1) {
    u32 uVar1;
    u32 uVar8;
    u32 *piVar7;
    u32 *piVar6;
    u32 *puVar4;
    s16 *puVar2;
    u32 iVar3;
    u8 *pd;

    uVar8  = data_02130730[param_1 * 6];
    uVar1  = 1u << param_1;
    piVar7 = *(u32 **) &data_02154cb8;
    piVar6 = *(u32 **) ((u8 *) &data_02154cb8 + 4);
    func_02072d0c(0, (u32 *) &data_02154cb8);
    *(u16 *) ((u8 *) &data_02154cb8 + 24) = (u16) param_1;
    func_02071f30(7, (s16) param_1);
    func_02073508(*(u32 **) ((u8 *) &data_02154cb8 + 4), (s16) * (u16 *) ((u8 *) &data_02154cb8 + 20));
    *(s16 *) ((u8 *) &data_02154cb8 + 22) = -1;
    func_020f0538(100);
    puVar2                                = (s16 *) data_02154d88;
    puVar2[0]                             = -1;
    puVar2[3]                             = -1;
    *(s16 *) ((u8 *) &data_02154cb8 + 62) = -1;
    *(u32 *) (data_02154dd8 + 0x10c)      = 0;
    func_020e9b9c(0);
    if (param_1 <= 0x16 && (uVar1 & 0x7fff00) != 0) {
        if (uVar8 != 0xff) {
            func_02074110(uVar8, piVar6);
        }
        if ((uVar1 & 0x1f00) != 0 || (uVar1 & 0x7c0000) != 0) {
            func_02074110(0x36, piVar7);
        } else if ((uVar1 & 0x3e000) != 0) {
            if (*(u32 *) ((u8 *) &data_02154cb8 + 0x40) != 0) {
                func_020ee8d0(0x26, 0x7f, 0);
                func_02074110(0x3c, piVar7);
            } else {
                func_02074110(0x36, piVar7);
            }
        }
    } else {
        if (param_1 == 0x18) {
            func_02074110(0x49, piVar6);
            func_020ef7fc();
        }
        if (uVar8 != 0xff) {
            func_02074110(uVar8, piVar7);
        }
    }
    if (param_1 == 0x1c) {
        puVar4 = func_02073638(piVar7, 0x1400, 0, 0, 0);
        func_02072d6c(puVar4, 0x1400, 0, 32000, 0x3f);
    } else if ((uVar1 & 0x42100) != 0 || param_1 == 6) {
        puVar4 = func_02073638(piVar7, 0xc00, 0, 0, 0);
        func_02072d6c(puVar4, 0xc00, 0, 32000, 0x32);
    } else if ((uVar1 & 0x3e000) != 0) {
        puVar4 = func_02073638(piVar7, 0x1800, 0, 0, 0);
        func_02072d6c(puVar4, 0x1800, 0, 32000, 0x37);
    } else if ((uVar1 & 0x7c0000) != 0) {
        puVar4 = func_02073638(piVar7, 0x1000, 0, 0, 0);
        func_02072d6c(puVar4, 0x1000, 0, 32000, 0x3c);
    }
    pd                 = (u8 *) &data_02154cc0;
    iVar3              = func_020735e0(*(u32 **) &data_02154cb8);
    *(u16 *) (pd + 2)  = (u16) iVar3;
    *(u16 *) (pd + 10) = 1;
    func_020ef6d4(param_1);
    switch ((s32) param_1) {
        case 28:
            func_020ee8d0(0x1c, 0x7f, 0);
            break;
        case 30:
            func_020ee8d0(0x17, 0x7f, 300);
            func_020f0eb0(0x44, 1, 0x7f, 0x3c);
            break;
        case 29:
            func_020ee8d0(0x17, 0x7f, 300);
            break;
        case 27:
            func_020efb80(4);
            func_020ee8d0(0x78, 0x7f, 0);
            break;
        case 24:
            *(u32 *) ((u8 *) &data_02154cb8 + 0x40) = 1;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            *(u32 *) ((u8 *) &data_02154cb8 + 0x40) = 0;
            break;
    }
}
