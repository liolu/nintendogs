/* compiler: 1.2/base */
/* func_02111434 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021430a8[];
extern u8 data_021430c0[];
extern u8 data_021430d8[];
extern u8 data_021430f0[];
extern u8 data_02143110[];
extern u8 *data_02154940;
extern u8 data_02143168[];
extern u8 data_0214312c[];
extern u8 data_02143148[];
extern u8 data_02143164[];
extern u8 data_02143064[];
extern u8 data_0214305c[];
extern u8 data_0214306c[];

extern void func_020eb2b4(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, s32 b);
extern void func_020ef6c8(s32 a, s32 b);
extern void func_020ef670(s32 a, s32 b);
extern void func_020ef4f8(s32 a, s32 b);
extern void func_020ef4a4(s32 a, s32 b);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f3fb0(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_020ef248(s32 a, s32 b);
extern s32 func_020ef21c(s32 a, s32 b);
extern void func_020f44f0(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_020f4248(u32 *a);

void func_020edb10(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    off                          = 0xaa8;
    puVar9                       = (u32 *) ((u8 *) param_1 + off);
    *param_1                     = 0;
    param_1[0x2aa]               = 1;
    *(s16 *) ((u8 *) puVar9 + 4) = -1;
    func_020eb2b4(15, -1, (u8 *) puVar9, param_4);
    iVar3 = func_020eb1dc(15, data_021430a8);
    iVar4 = func_020eb1dc(15, data_021430c0);
    iVar5 = func_020eb1dc(15, data_021430d8);
    iVar6 = func_020eb1dc(15, data_021430f0);
    iVar7 = func_020eb1dc(15, data_02143110);
    func_020ef69c(2, iVar3);
    func_020ef6c8(2, iVar4);
    func_020ef670(2, iVar5);
    func_020ef4f8(2, iVar6);
    func_020ef4a4(2, iVar7);
    *(u32 *) (data_02154940 + 0xb65c) = 3;
    *(u32 *) (data_02154940 + 0xb660) = 0;
    func_020d9c9c(15, data_0214312c, data_02143148, data_02143164, data_02143168);
    i      = 0;
    puVar9 = param_1 + 1;
    do {
        func_020f3fb0(puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = puVar9 + 0xf;
    } while (i < 3);
    sA = (s16) (func_020ef248(2, 3) + 0x80);
    sB = (s16) (func_020ef248(2, 4) - 0x80);
    sC = (s16) (func_020ef248(2, 5) + 0x80);
    sD = (s16) func_020ef21c(2, 3);
    sE = (s16) func_020ef21c(2, 4);
    sF = (s16) func_020ef21c(2, 5);
    func_020f44f0(param_1 + 0x2e, 2, data_02143064, 3, sA, sD, 0x14);
    func_020f44f0(param_1 + 0x36, 2, data_0214305c, 4, sB, sE, 0x14);
    func_020f44f0(param_1 + 0x3e, 2, data_0214306c, 5, sC, sF, 0x14);
    func_020f4248(param_1 + 0x2e);
    func_020f4248(param_1 + 0x36);
    func_020f4248(param_1 + 0x3e);
}
