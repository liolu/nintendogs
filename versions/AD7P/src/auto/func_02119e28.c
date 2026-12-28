/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020a2ae8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215bd78;
extern u32 data_0214aef4;
extern u32 data_0214af30, data_0214af44, data_0214af58, data_0214af74, data_0214af88;
extern u32 data_0214afa0, data_0214afb4, data_0214afc8, data_0214afe4, data_0214aff8;
extern u32 data_0214b010, data_0214b024, data_0214b038, data_0214b054, data_0214b068;
extern u32 data_0214b080, data_0214b094, data_0214b0a8, data_0214b0c4, data_0214b0d8;
extern u32 data_0214b0f0, data_0214b108, data_0214b120, data_0214b124, data_0214b13c;
extern u32 data_0214b154, data_0214b16c, data_0214b170, data_0214b188, data_0214b1a0;
extern u32 data_0214b1b8, data_0214b1bc, data_0214b1d4, data_0214b1ec, data_0214b204, data_0214b208;
extern void func_0210f2f4(s32 a, s32 b, s32 c, s32 d);
extern s32 func_0210f21c(s32 a, u32 b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fca68(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02118638(s32 a, s32 b, u32 c, s32 d, s16 e, s32 f, s32 g);
extern void func_02118378(s32 a);
extern void func_0210950c(void);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern void func_020fc1ac(s32 a);

void func_02119e28(s32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    s32 unaff_r8;
    s32 iVar6;
    s32 iVar5;
    s32 iVar4;
    s32 iVar3;
    s32 iVar2;

    param_1[10] = 0;
    param_1[1]  = 0;
    *param_1    = 4;
    *param_1    = 3;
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
    func_0210f2f4(unaff_r8, param_2, param_3, param_4);
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    iVar3 = 0;
    iVar2 = 0;
    switch (*param_1) {
        case 3:
            iVar6 = func_0210f21c(unaff_r8, (u32) &data_0214af30);
            iVar5 = func_0210f21c(unaff_r8, (u32) &data_0214af44);
            iVar4 = func_0210f21c(unaff_r8, (u32) &data_0214af58);
            iVar3 = func_0210f21c(unaff_r8, (u32) &data_0214af74);
            iVar2 = func_0210f21c(unaff_r8, (u32) &data_0214af88);
            break;
        case 0:
            iVar6 = func_0210f21c(unaff_r8, (u32) &data_0214afa0);
            iVar5 = func_0210f21c(unaff_r8, (u32) &data_0214afb4);
            iVar4 = func_0210f21c(unaff_r8, (u32) &data_0214afc8);
            iVar3 = func_0210f21c(unaff_r8, (u32) &data_0214afe4);
            iVar2 = func_0210f21c(unaff_r8, (u32) &data_0214aff8);
            break;
        case 1:
            iVar6 = func_0210f21c(unaff_r8, (u32) &data_0214b010);
            iVar5 = func_0210f21c(unaff_r8, (u32) &data_0214b024);
            iVar4 = func_0210f21c(unaff_r8, (u32) &data_0214b038);
            iVar3 = func_0210f21c(unaff_r8, (u32) &data_0214b054);
            iVar2 = func_0210f21c(unaff_r8, (u32) &data_0214b068);
            break;
        case 2:
            iVar6 = func_0210f21c(unaff_r8, (u32) &data_0214b080);
            iVar5 = func_0210f21c(unaff_r8, (u32) &data_0214b094);
            iVar4 = func_0210f21c(unaff_r8, (u32) &data_0214b0a8);
            iVar3 = func_0210f21c(unaff_r8, (u32) &data_0214b0c4);
            iVar2 = func_0210f21c(unaff_r8, (u32) &data_0214b0d8);
            break;
    }
    func_0211376c(2, iVar6);
    func_021137a0(2, iVar5);
    func_021135ac(2, iVar4);
    func_02113738(2, iVar3);
    func_02113550(2, iVar2);
    *(s32 *) (*(u8 **) &data_0215bd78 + 0xc83c) = 1;
    *(s32 *) (*(u8 **) &data_0215bd78 + 0xc840) = 1;
    switch (*param_1) {
        case 3:
            func_020fca68(unaff_r8, (u32) &data_0214b0f0, (u32) &data_0214b108, (u32) &data_0214b120, (u32) &data_0214b124);
            break;
        case 0:
            func_020fca68(unaff_r8, (u32) &data_0214b13c, (u32) &data_0214b154, (u32) &data_0214b16c, (u32) &data_0214b170);
            break;
        case 1:
            func_020fca68(unaff_r8, (u32) &data_0214b188, (u32) &data_0214b1a0, (u32) &data_0214b1b8, (u32) &data_0214b1bc);
            break;
        case 2:
            func_020fca68(unaff_r8, (u32) &data_0214b1d4, (u32) &data_0214b1ec, (u32) &data_0214b204, (u32) &data_0214b208);
            break;
    }
    func_02118638((s32) param_1 + 8, 2, (u32) &data_0214aef4, 1, (s16) 0x11b, 0, 0xf);
    func_02118378((s32) (param_1 + 2));
    func_0210950c();
    *(s32 *) (*(u8 **) &data_0215bd78 + 0x11160) = 0;
    func_02112ea4(2, 0, 1);
    func_02112ea4(2, 1, 1);
    func_020fc1ac(0);
}
