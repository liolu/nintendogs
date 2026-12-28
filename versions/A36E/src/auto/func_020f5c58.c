/* compiler: 1.2/base */
/* func_02119704 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02145090;
extern u32 data_02144e84;
extern u32 data_02144ec0, data_02144ed4, data_02144ee8, data_02144f04, data_02144f18;
extern u32 data_02144f30, data_02144f44, data_02144f58, data_02144f74, data_02144f88;
extern u32 data_02144fa0, data_02144fb4, data_02144fc8, data_02144fe4, data_02144ff8;
extern u32 data_02154940, data_02145044, data_02145010, data_02145028, data_02145040;
extern u32 data_02145074, data_0214508c, data_021450dc, data_0214505c, data_021450c0;
extern u32 data_021450d8, data_021450a4, data_021450a8, data_021450c0, data_02144e68;
extern u32 data_02144e80, data_02144e84, data_02144e9c, data_02144eb4, data_02144ecc, data_02144ed0;
extern void func_020eb2b4(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020eb1dc(s32 a, u32 b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020f446c(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_020f41ac(s32 a);
extern void func_020e5c04(void);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020d9580(s32 a);

void func_020f5c58(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    s32 unaff_r8;
    s32 iVar6;
    s32 iVar5;
    s32 iVar4;
    s32 iVar3;
    s32 iVar2;

    param_1[10] = 0;
    param_1[1]  = 0;
    *param_1    = 4;
    *param_1    = 2;
    switch (*param_1) {
        case 2:
            unaff_r8 = 0x46;
            break;
        case 1:
            unaff_r8 = 0x45;
            break;
        case 0:
            unaff_r8 = 0x44;
            break;
        case 3:
            unaff_r8 = 0x47;
            break;
    }
    func_020eb2b4(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_020eb1dc(unaff_r8, (u32) &data_02144ec0);
            iVar5 = func_020eb1dc(unaff_r8, (u32) &data_02144ed4);
            iVar4 = func_020eb1dc(unaff_r8, (u32) &data_02144ee8);
            iVar3 = func_020eb1dc(unaff_r8, (u32) &data_02144f04);
            iVar2 = func_020eb1dc(unaff_r8, (u32) &data_02144f18);
            break;
        case 0:
            iVar6 = func_020eb1dc(unaff_r8, (u32) &data_02144f30);
            iVar5 = func_020eb1dc(unaff_r8, (u32) &data_02144f44);
            iVar4 = func_020eb1dc(unaff_r8, (u32) &data_02144f58);
            iVar3 = func_020eb1dc(unaff_r8, (u32) &data_02144f74);
            iVar2 = func_020eb1dc(unaff_r8, (u32) &data_02144f88);
            break;
        case 1:
            iVar6 = func_020eb1dc(unaff_r8, (u32) &data_02144fa0);
            iVar5 = func_020eb1dc(unaff_r8, (u32) &data_02144fb4);
            iVar4 = func_020eb1dc(unaff_r8, (u32) &data_02144fc8);
            iVar3 = func_020eb1dc(unaff_r8, (u32) &data_02144fe4);
            iVar2 = func_020eb1dc(unaff_r8, (u32) &data_02144ff8);
            break;
        case 2:
            iVar6 = func_020eb1dc(unaff_r8, (u32) &data_02154940);
            iVar5 = func_020eb1dc(unaff_r8, (u32) &data_02145044);
            iVar4 = func_020eb1dc(unaff_r8, (u32) &data_02145010);
            iVar3 = func_020eb1dc(unaff_r8, (u32) &data_02145028);
            iVar2 = func_020eb1dc(unaff_r8, (u32) &data_02145040);
            break;
    }
    func_020ef69c(2, iVar6);
    func_020ef6c8(2, iVar5);
    func_020ef4f8(2, iVar4);
    func_020ef670(2, iVar3);
    func_020ef4a4(2, iVar2);
    *(s32 *) (*(u8 **) &data_02145090 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_02145090 + 0xc83c) = 1;
    switch (*param_1) {
        case 3:
            func_020d9c9c(unaff_r8, (u32) &data_02145074, (u32) &data_0214508c, (u32) &data_021450dc, (u32) &data_0214505c);
            break;
        case 0:
            func_020d9c9c(unaff_r8, (u32) &data_021450c0, (u32) &data_021450d8, (u32) &data_021450a4, (u32) &data_021450a8);
            break;
        case 1:
            func_020d9c9c(unaff_r8, (u32) &data_021450c0, (u32) &data_02144e68, (u32) &data_02144e80, (u32) &data_02144e84);
            break;
        case 2:
            func_020d9c9c(unaff_r8, (u32) &data_02144e9c, (u32) &data_02144eb4, (u32) &data_02144ecc, (u32) &data_02144ed0);
            break;
    }
    func_020f446c((s32) param_1 + 8, 2, (u32) &data_02144e84, 1, (s16) 0x11b, 0, 0xf);
    func_020f41ac((s32) (param_1 + 2));
    func_020e5c04();
    *(s32 *) (*(u8 **) &data_02145090 + 0x1115c) = 0;
    func_020eee24(2, 0, 1);
    func_020eee24(2, 1, 1);
    func_020d9580(0);
}
