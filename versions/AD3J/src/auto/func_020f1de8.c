/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02076bcc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021415dc[];
extern u8 data_021415f4[];
extern u8 data_0214160c[];
extern u8 data_02141624[];
extern u8 data_02141644[];
extern u8 *data_021554e8;
extern u8 data_0214169c[];
extern u8 data_02141660[];
extern u8 data_0214167c[];
extern u8 data_021415a0[];
extern u8 data_02141598[];
extern u8 data_02141590[];
extern u8 data_02141698[];

extern void func_020ef708(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f82d8(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_020f34e8(s32 a, s32 b);
extern s32 func_020f34bc(s32 a, s32 b);
extern void func_020f8818(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_020f8570(u32 *a);

void func_020f1de8(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 iVar8;
    s32 i;
    u32 *puVar9;
    u32 off;
    s16 sA;
    s16 sB;
    s16 sC;
    s16 sD;
    s16 sE;
    s16 sF;

    off                          = 0x8f0;
    puVar9                       = (u32 *) ((u8 *) param_1 + off);
    *param_1                     = 0;
    param_1[0x23c]               = 1;
    *(s16 *) ((u8 *) puVar9 + 4) = -1;
    func_020ef708(15, -1, (u8 *) puVar9, param_4);
    iVar3 = func_020ef630(15, data_021415dc);
    iVar4 = func_020ef630(15, data_021415f4);
    iVar5 = func_020ef630(15, data_0214160c);
    iVar6 = func_020ef630(15, data_02141624);
    iVar7 = func_020ef630(15, data_02141644);
    func_020f3964(2, iVar3);
    func_020f3998(2, iVar4);
    func_020f3930(2, iVar5);
    func_020f37a8(2, iVar6);
    func_020f374c(2, iVar7);
    *(u32 *) (data_021554e8 + 0xb3a0) = 3;
    *(u32 *) (data_021554e8 + 0xb3a4) = 0;
    func_020de60c(15, data_02141660, data_0214167c, data_02141698, data_0214169c);
    i      = 0;
    puVar9 = param_1 + 1;
    do {
        func_020f82d8(puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = puVar9 + 0xf;
    } while (i < 3);
    sA = (s16) (func_020f34e8(2, 3) + 0x80);
    sB = (s16) (func_020f34e8(2, 4) - 0x80);
    sC = (s16) (func_020f34e8(2, 5) + 0x80);
    sD = (s16) func_020f34bc(2, 3);
    sE = (s16) func_020f34bc(2, 4);
    sF = (s16) func_020f34bc(2, 5);
    func_020f8818(param_1 + 0x2e, 2, data_02141598, 3, sA, sD, 0x14);
    func_020f8818(param_1 + 0x36, 2, data_02141590, 4, sB, sE, 0x14);
    func_020f8818(param_1 + 0x3e, 2, data_021415a0, 5, sC, sF, 0x14);
    func_020f8570(param_1 + 0x2e);
    func_020f8570(param_1 + 0x36);
    func_020f8570(param_1 + 0x3e);
}
