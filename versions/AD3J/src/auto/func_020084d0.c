/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020ecb60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a2c4;
extern u8 data_021235fc[];
extern u8 data_0214a394[];
extern u8 data_0214a3e4[];
extern u32 data_0214a2cc;
extern u32 data_0215be34_unused;
extern u8 data_0213b7d0_unused[];

extern void func_020a2980(u32 a, u32 *b);
extern void func_020a1ba4(u32 a, u32 b);
extern void func_020a317c(u32 *a, u32 b);
extern void func_0200ea3c(u32 a);
extern void func_0200810c(u32 a);
extern void func_020a3d84(u32 a, u32 *b);
extern void func_0200ce00(u32 a, u32 b, u32 c);
extern void func_0200dd00(void);
extern u32 *func_020a32ac(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a29e0(u32 *a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_020a3254(u32 *a);
extern void func_0200dbd8(u32 a);
extern void func_0200e084(u32 a);
extern void func_0200f3a8(u32 a, u32 b, u32 c, u32 d);

void func_020084d0(u32 param_1) {
    u32 uVar1;
    u32 uVar8;
    u32 *piVar7;
    u32 *piVar6;
    u32 *puVar4;
    s16 *puVar2;
    u32 iVar3;
    u8 *pd;

    uVar8  = data_021235fc[param_1 * 6];
    uVar1  = 1u << param_1;
    piVar7 = *(u32 **) &data_0214a2c4;
    piVar6 = *(u32 **) ((u8 *) &data_0214a2c4 + 4);
    func_020a2980(0, (u32 *) &data_0214a2c4);
    *(u16 *) ((u8 *) &data_0214a2c4 + 24) = (u16) param_1;
    func_020a1ba4(7, (s16) param_1);
    func_020a317c(*(u32 **) ((u8 *) &data_0214a2c4 + 4), (s16) * (u16 *) ((u8 *) &data_0214a2c4 + 20));
    *(s16 *) ((u8 *) &data_0214a2c4 + 22) = -1;
    func_0200ea3c(100);
    puVar2                                = (s16 *) data_0214a394;
    puVar2[0]                             = -1;
    puVar2[3]                             = -1;
    *(s16 *) ((u8 *) &data_0214a2c4 + 62) = -1;
    *(u32 *) (data_0214a3e4 + 0x10c)      = 0;
    func_0200810c(0);
    if (param_1 <= 0x16 && (uVar1 & 0x7fff00) != 0) {
        if (uVar8 != 0xff) {
            func_020a3d84(uVar8, piVar6);
        }
        if ((uVar1 & 0x1f00) != 0 || (uVar1 & 0x7c0000) != 0) {
            func_020a3d84(0x36, piVar7);
        } else if ((uVar1 & 0x3e000) != 0) {
            if (*(u32 *) ((u8 *) &data_0214a2c4 + 0x40) != 0) {
                func_0200ce00(0x26, 0x7f, 0);
                func_020a3d84(0x3c, piVar7);
            } else {
                func_020a3d84(0x36, piVar7);
            }
        }
    } else {
        if (param_1 == 0x18) {
            func_020a3d84(0x49, piVar6);
            func_0200dd00();
        }
        if (uVar8 != 0xff) {
            func_020a3d84(uVar8, piVar7);
        }
    }
    if (param_1 == 0x1c) {
        puVar4 = func_020a32ac(piVar7, 0x1400, 0, 0, 0);
        func_020a29e0(puVar4, 0x1400, 0, 32000, 0x3f);
    } else if ((uVar1 & 0x42100) != 0 || param_1 == 6) {
        puVar4 = func_020a32ac(piVar7, 0xc00, 0, 0, 0);
        func_020a29e0(puVar4, 0xc00, 0, 32000, 0x32);
    } else if ((uVar1 & 0x3e000) != 0) {
        puVar4 = func_020a32ac(piVar7, 0x1800, 0, 0, 0);
        func_020a29e0(puVar4, 0x1800, 0, 32000, 0x37);
    } else if ((uVar1 & 0x7c0000) != 0) {
        puVar4 = func_020a32ac(piVar7, 0x1000, 0, 0, 0);
        func_020a29e0(puVar4, 0x1000, 0, 32000, 0x3c);
    }
    pd                 = (u8 *) &data_0214a2cc;
    iVar3              = func_020a3254(*(u32 **) &data_0214a2c4);
    *(u16 *) (pd + 2)  = (u16) iVar3;
    *(u16 *) (pd + 10) = 1;
    func_0200dbd8(param_1);
    switch ((s32) param_1) {
        case 28:
            func_0200ce00(0x1c, 0x7f, 0);
            break;
        case 30:
            func_0200ce00(0x17, 0x7f, 300);
            func_0200f3a8(0x44, 1, 0x7f, 0x3c);
            break;
        case 29:
            func_0200ce00(0x17, 0x7f, 300);
            break;
        case 27:
            func_0200e084(4);
            func_0200ce00(0x78, 0x7f, 0);
            break;
        case 24:
            *(u32 *) ((u8 *) &data_0214a2c4 + 0x40) = 1;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            *(u32 *) ((u8 *) &data_0214a2c4 + 0x40) = 0;
            break;
    }
}
