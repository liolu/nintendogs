/* compiler: 1.2/base */
/* func_02117220 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_02142cbc[];
extern u8 data_02142cc8[];
extern u8 data_02142cd4[];
extern u8 data_02142cf0[];
extern u8 data_02142d08[];
extern u8 data_02142d40[];
extern u8 data_02142d14[];
extern u8 data_02142d28[];
extern u8 data_02142d3c[];
extern u8 data_02142c64[];
extern u8 data_02142c70[];
extern u8 data_02142c38[];
extern u8 data_02142c7c[];

extern void func_020ef708(s32 a);
extern u32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020e38ac(void);
extern s32 func_020f3714(s32 a);
extern s32 func_020f3730(s32 a);
extern s32 func_020f36f8(s32 a);
extern s32 func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e379c(s32 a, s32 b);
extern void func_020e338c(s32 a, s32 b, s32 c);
extern u32 func_020ea2d4(s16 a);
extern s32 func_020f7288(s32 a);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, u32 e);
extern s32 func_01ffda04(s16 a);
extern void func_020f3048(s32 a, u8 *b, s32 c);
extern void func_020f31ac(s32 a, s32 b, s32 c);
extern void func_020f2b14(s32 a, s32 b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020de0bc(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern u32 func_020ecaf0(void);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020ea240(void);
extern void func_020e8de4(void);
extern s32 func_02102d44(void);

void func_020f7ac0(u32 *param_1) {
    s32 iVar4, iVar5, iVar6, iVar7, iVar8;
    s32 i;
    u32 *g;
    u8 *puVar9;
    s32 iv;

    func_020ef708(0x1c);
    if (*(s32 *) (*(u8 **) &data_021554e8 + 0xa8) == 3) {
        func_020ef708(0x1a);
    }
    iVar4 = func_020ef630(0x1c, data_02142cbc);
    iVar5 = func_020ef630(0x1c, data_02142cc8);
    iVar6 = func_020ef630(0x1c, data_02142cd4);
    iVar7 = func_020ef630(0x1c, data_02142cf0);
    iVar8 = func_020ef630(0x1c, data_02142d08);
    func_020f3964(2, iVar4);
    func_020f3998(2, iVar5);
    func_020f37a8(2, iVar6);
    func_020f374c(2, iVar7);
    func_020f3930(2, iVar8);
    *(s32 *) (*(u8 **) &data_021554e8 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_021554e8 + 0xc83c) = 1;
    func_020de60c(0x1c, data_02142d14, data_02142d28, data_02142d3c, data_02142d40);
    func_020f2b14(2, 2);
    *param_1 = 0;
    func_020e38ac();
    iVar4 = func_020f3714(2);
    iVar5 = func_020f3730(2);
    iVar6 = func_020f36f8(2);
    for (i = 0; i < 3; i++) {
        iVar8 = func_020e344c(0, iVar4, iVar5, i + 10, *(s32 *) (*(u8 **) &data_021554e8 + 0x4844));
        func_020e379c(iVar8, 0);
        func_020e338c(0, iVar8, 14);
    }
    for (i = 0; i < 3; i++) {
        puVar9 = (u8 *) (u32) func_020ea2d4((s16) i);
        if (puVar9 != 0) {
            if (func_020f7288(i) != 0) {
                func_020e2ce4(0, iVar6, i + 10, i + 3, (u32) puVar9);
            } else {
                func_020e2ce4(0, iVar6, i + 10, i, (u32) puVar9);
            }
        }
    }
    for (i = 0; i < 3; i++) {
        if (func_01ffda04((s16) i) != 0) {
            func_020f3048(2, ((u8 **) data_02142c64)[i], 1);
            func_020f3048(2, ((u8 **) data_02142c70)[i], 0);
            if (func_020f7288(i) != 0) {
                func_020f31ac(2, (u16) (i + 4), 2);
            }
        } else {
            func_020f3048(2, ((u8 **) data_02142c64)[i], 0);
            func_020f3048(2, ((u8 **) data_02142c70)[i], 1);
        }
    }
    g = (u32 *) (*(u8 **) &data_021554e8 + 0x53f4);
    func_020de0bc((u8 *) param_1 + 8, 2, 0x15, 0x20, 4, g[0], 0, 0);
    func_020de0bc((u8 *) param_1 + 48, 2, 0x15, 0x24, 2, g[1], 0, 0);
    func_020de0bc((u8 *) param_1 + 88, 2, 0x15, 0x27, 2, g[2], 0, 0);
    func_020de0bc((u8 *) param_1 + 128, 2, 0x15, 0x29, 2, g[3], 0, 0);
    func_020de0bc((u8 *) param_1 + 168, 2, 0x15, 0x2c, 2, g[4], 0, 0);
    func_020f309c(2, 0x1f, 0);
    iv = func_020ecaf0();
    func_020f3048(2, data_02142c38, iv);
    func_020f3048(2, data_02142c7c, iv == 0);
    func_020ea240();
    func_020e8de4();
    g  = (u32 *) *(u8 **) &data_021554e8;
    iv = *(s32 *) ((u8 *) g + 0xa8);
    if (iv == 0) {
        goto Z0;
    }
    if (iv == 4) {
        goto Z4;
    }
    if (iv == 14) {
        *(s32 *) ((u8 *) g + 0x5034) = 0;
    }
    return;
Z0:
    iv = func_02102d44();
    if (iv == 0) {
        goto S1;
    }
    if (iv != 1) {
        goto S0;
    }
S1:
    *(s32 *) (*(u8 **) &data_021554e8 + 0x5034) = 1;
    return;
S0:
    *(s32 *) (*(u8 **) &data_021554e8 + 0x5034) = 0;
    return;
Z4:
    *(s32 *) ((u8 *) g + 0x5034) = 0;
}
