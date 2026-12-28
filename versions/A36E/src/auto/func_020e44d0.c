/* compiler: 1.2/base */
/* func_02107a58 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021425a8[];
extern u8 data_021425b8[];
extern u8 data_021425c8[];
extern u8 data_021425dc[];
extern u8 data_021425ec[];
extern u8 data_021425fc[];
extern u8 data_0214260c[];
extern u8 data_02142610[];
extern u32 data_02154940;
extern void func_020eb2b4(s32 a, s32 b, s32 c, u32 d);
extern void func_020e5c04(void);
extern s32 func_020eb1dc(s32 a, void *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020ee868(void);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
extern void func_020deef0(void);
extern s32 func_020ef46c(s32 a);
extern s32 func_020ef488(s32 a);
extern void func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e650c(void);
extern void func_020d9c9c(s32 a, void *b, void *c, void *d, void *e);
extern void func_020e647c(s32 a);
extern void func_020d9dd0(s32 a, s32 b, s32 c);

void func_020e44d0(u32 *param_1, s32 param_2, s32 param_3, u32 param_4) {
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    u32 *piVar1;
    u8 *pcVar2;
    u8 *pcVar3;

    func_020eb2b4(9, param_2, param_3, param_4);
    func_020e5c04();
    iVar4 = func_020eb1dc(9, data_021425a8);
    iVar5 = func_020eb1dc(9, data_021425b8);
    iVar6 = func_020eb1dc(9, data_021425c8);
    iVar7 = func_020eb1dc(9, data_021425dc);
    func_020ef69c(2, iVar4);
    func_020ef6c8(2, iVar5);
    func_020ef4f8(2, iVar6);
    func_020ef4a4(2, iVar7);
    func_020ee868();
    func_020eee24(2, 3, 1);
    func_020eee24(2, 4, 1);
    func_020eefe8(2, 3, 0, 0);
    func_020eefe8(2, 4, 0, 0);
    func_020deef0();
    iVar4 = func_020ef46c(2);
    iVar5 = func_020ef488(2);
    func_020dea90(0, iVar4, iVar5, 4, 0);
    func_020e650c();
    pcVar2                             = data_02142610;
    piVar1                             = &data_02154940;
    *(u32 *) ((u8 *) *piVar1 + 0xc838) = 1;
    pcVar3                             = data_021425ec;
    *(u32 *) ((u8 *) *piVar1 + 0xc83c) = 1;
    func_020d9c9c(9, pcVar3, data_021425fc, data_0214260c, pcVar2);
    func_020e647c(1);
    func_020d9dd0(2, 2, 5);
    *param_1                           = 0;
    *(u16 *) (param_1 + 3)             = 500;
    *(u16 *) ((u8 *) param_1 + 0xe)    = 0;
    param_1[0x704]                     = 0;
    *(u16 *) ((u8 *) param_1 + 0x1c16) = 0;
    *(u16 *) (param_1 + 0x705)         = 0;
}
