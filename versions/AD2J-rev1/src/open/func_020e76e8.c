/* compiler: 1.2/base */
/* func_020f9b98 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern u8 data_0214b024[];
extern u32 data_02154c70;
extern s32 func_020c8234(s32 a);
extern s32 func_020c36d0(s32 a);
extern void func_020e9798(void);
extern void func_020af728(s32 a);
extern s32 func_020b86c0(s32 a, s32 b, s32 c);
extern void func_020bdd48(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern void func_020bdca0(s32 a, s16 b, s16 c);
extern void func_020f07bc(s32 a);
extern void func_020af914(void);
extern void func_020ae5ac(void);
extern void func_020e9710(void);
extern void func_020c81dc(s32 a);
extern s32 func_020bdb98(s32 a);
extern void func_020cd3d8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e7dd8(s32 a);

void func_020e76e8(s32 *param_1) {
    u8 *pS;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 flag;
    s32 bVar2;
    s32 bVar1;

    pS       = (u8 *) param_1 + 0x1ca8;
    *param_1 = param_1[1];
    switch (*param_1) {
        case 0:
            param_1[4] = param_1[4] + 0x1999;
            flag       = 1;
            if (param_1[4] >= 0x10000) {
                param_1[4] = 0x10000;
            } else {
                flag = 0;
            }
            if (flag) {
                param_1[1] = 1;
            }
            break;
        case 1:
            param_1[6] = param_1[6] + 0x1999;
            iVar5      = param_1[6];
            flag       = 1;
            if (iVar5 >= 0x10000) {
                param_1[6] = 0x10000;
            } else {
                flag = 0;
            }
            param_1[8] = param_1[8] - 0xa000;
            iVar4      = param_1[8];
            if (iVar4 <= 0) {
                param_1[8] = 0;
            } else {
                flag = 0;
            }
            if (flag) {
                param_1[1] = 2;
                iVar6      = func_020c36d0(func_020c8234(*(s16 *) pS));
                if (iVar6 != 0) {
                    func_020e9798();
                }
            }
            break;
        case 2:
            if (param_1[7] == 0) {
                func_020af728(1);
            }
            if (*(s32 *) (*(u8 **) &data_02153740 + 0x48b8) == 1) {
                param_1[7] = 1;
            }
            if (*(s32 *) (*(u8 **) &data_02153740 + 0x48bc) == 1) {
                param_1[1] = 3;
                func_020af914();
            } else if (*(s32 *) (*(u8 **) &data_02153740 + 0x4860) != 0 && param_1[7] == 0) {
                bVar2 = data_0214b024[0];
                bVar1 = data_0214b024[1];
                iVar6 = func_020b86c0(2, bVar2, bVar1);
                if ((*(u16 *) (data_0214b024 + 2) & 2) != 0 && iVar6 == 0) {
                    func_020bdd48((s32) (param_1 + 9), 2, 0x37, 0, 0, 0, 1, 2, 2, 10, 0);
                    func_020bdca0((s32) ((u8 *) param_1 + 36), (s16) bVar2, (s16) bVar1);
                    param_1[1] = 5;
                    func_020af728(0);
                    func_020f07bc(0x2a);
                }
            }
            break;
        case 3:
            param_1[6] -= 0x2aaa;
            iVar6 = param_1[6];
            flag  = 1;
            if (iVar6 <= 0) {
                param_1[6] = 0;
            } else {
                flag = 0;
            }
            param_1[8] = param_1[8] + 0xa000;
            iVar4      = param_1[8];
            if (iVar4 >= 0x3c000) {
                param_1[8] = 0x3c000;
            } else {
                flag = 0;
            }
            if (flag) {
                param_1[1] = 4;
            }
            break;
        case 4:
            param_1[4] -= 0x1999;
            flag = 1;
            if (param_1[4] <= 0) {
                param_1[4] = 0;
            } else {
                flag = 0;
            }
            if (flag) {
                func_020ae5ac();
                func_020e9710();
                if (param_1[0x18] != 0) {
                    func_020c81dc(*(s16 *) pS);
                }
            }
            break;
        case 5:
            iVar6 = func_020bdb98((s32) (param_1 + 9));
            if (iVar6 != 0) {
                func_020cd3d8(0xb, 0x2fa9, 0, 0, 0);
                param_1[1] = 6;
            }
            break;
        case 6:
            if (*(s32 *) (*(u8 **) &data_02154c70 + 0xa4) != 0) {
                if (*(s16 *) (*(u8 **) &data_02154c70 + 0x9a) == 0) {
                    param_1[0x18] = 1;
                    param_1[1]    = 3;
                    func_020af914();
                } else {
                    param_1[1] = 2;
                    param_1[7] = 0;
                }
            }
            break;
    }
    func_020e7dd8((s32) param_1);
}
