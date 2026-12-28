/* compiler: 1.2/base */
/* func_02119704 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0214a604;

extern u32 data_0214a640, data_0214a654, data_0214a668, data_0214a684, data_0214a698;
extern u32 data_0214a6b0, data_0214a6c4, data_0214a6d8, data_0214a6f4, data_0214a708;
extern u32 data_0214a720, data_0214a734, data_0214a748, data_0214a764, data_0214a778;
extern u32 data_0214a790, data_0214a7a4, data_0214a7b8, data_0214a7d4, data_0214a7e8;
extern u32 data_0214a800, data_0214a818, data_0214a830, data_0214a834, data_0214a84c;
extern u32 data_0214a864, data_0214a87c, data_0214a880, data_0214a898, data_0214a8b0;
extern u32 data_0214a8c8, data_0214a8cc, data_0214a8e4, data_0214a8fc, data_0214a914, data_0214a918;
extern void func_0210ea8c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_0210e9b4(s32 a, u32 b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_020fc7c8(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02117e2c(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_02117b6c(s32 a);
extern void func_02109280(void);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_020fbf0c(s32 a);

void func_0211961c(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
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
    func_0210ea8c(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_0210e9b4(unaff_r8, (u32) &data_0214a640);
            iVar5 = func_0210e9b4(unaff_r8, (u32) &data_0214a654);
            iVar4 = func_0210e9b4(unaff_r8, (u32) &data_0214a668);
            iVar3 = func_0210e9b4(unaff_r8, (u32) &data_0214a684);
            iVar2 = func_0210e9b4(unaff_r8, (u32) &data_0214a698);
            break;
        case 0:
            iVar6 = func_0210e9b4(unaff_r8, (u32) &data_0214a6b0);
            iVar5 = func_0210e9b4(unaff_r8, (u32) &data_0214a6c4);
            iVar4 = func_0210e9b4(unaff_r8, (u32) &data_0214a6d8);
            iVar3 = func_0210e9b4(unaff_r8, (u32) &data_0214a6f4);
            iVar2 = func_0210e9b4(unaff_r8, (u32) &data_0214a708);
            break;
        case 1:
            iVar6 = func_0210e9b4(unaff_r8, (u32) &data_0214a720);
            iVar5 = func_0210e9b4(unaff_r8, (u32) &data_0214a734);
            iVar4 = func_0210e9b4(unaff_r8, (u32) &data_0214a748);
            iVar3 = func_0210e9b4(unaff_r8, (u32) &data_0214a764);
            iVar2 = func_0210e9b4(unaff_r8, (u32) &data_0214a778);
            break;
        case 2:
            iVar6 = func_0210e9b4(unaff_r8, (u32) &data_0214a790);
            iVar5 = func_0210e9b4(unaff_r8, (u32) &data_0214a7a4);
            iVar4 = func_0210e9b4(unaff_r8, (u32) &data_0214a7b8);
            iVar3 = func_0210e9b4(unaff_r8, (u32) &data_0214a7d4);
            iVar2 = func_0210e9b4(unaff_r8, (u32) &data_0214a7e8);
            break;
    }
    func_02112f60(2, iVar6);
    func_02112f94(2, iVar5);
    func_02112da0(2, iVar4);
    func_02112f2c(2, iVar3);
    func_02112d44(2, iVar2);
    *(s32 *) (*(u8 **) &data_0215bca8 + 0xc838) = 1;
    *(s32 *) (*(u8 **) &data_0215bca8 + 0xc83c) = 1;
    switch (*param_1) {
        case 3:
            func_020fc7c8(unaff_r8, (u32) &data_0214a800, (u32) &data_0214a818, (u32) &data_0214a830, (u32) &data_0214a834);
            break;
        case 0:
            func_020fc7c8(unaff_r8, (u32) &data_0214a84c, (u32) &data_0214a864, (u32) &data_0214a87c, (u32) &data_0214a880);
            break;
        case 1:
            func_020fc7c8(unaff_r8, (u32) &data_0214a898, (u32) &data_0214a8b0, (u32) &data_0214a8c8, (u32) &data_0214a8cc);
            break;
        case 2:
            func_020fc7c8(unaff_r8, (u32) &data_0214a8e4, (u32) &data_0214a8fc, (u32) &data_0214a914, (u32) &data_0214a918);
            break;
    }
    func_02117e2c((s32) param_1 + 8, 2, (u32) &data_0214a604, 1, (s16) 0x11b, 0, 0xf);
    func_02117b6c((s32) (param_1 + 2));
    func_02109280();
    *(s32 *) (*(u8 **) &data_0215bca8 + 0x1115c) = 0;
    func_02112668(2, 0, 1);
    func_02112668(2, 1, 1);
    func_020fbf0c(0);
}
