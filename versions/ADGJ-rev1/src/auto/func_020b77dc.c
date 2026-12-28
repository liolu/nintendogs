/* compiler: 1.2/base */
/* func_02111434 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213f1f4[];
extern u8 data_0213f20c[];
extern u8 data_0213f224[];
extern u8 data_0213f23c[];
extern u8 data_0213f25c[];
extern u8 *data_02153740;
extern u8 data_0213f2b4[];
extern u8 data_0213f278[];
extern u8 data_0213f294[];
extern u8 data_0213f2b0[];
extern u8 data_0213f1b0[];
extern u8 data_0213f1a8[];
extern u8 data_0213f1b8[];

extern void func_020b50fc(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020bdd48(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_020b8f58(s32 a, s32 b);
extern s32 func_020b8f2c(s32 a, s32 b);
extern void func_020be288(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_020bdfe0(u32 *a);

void func_020b77dc(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    off                          = 0x8f4;
    puVar9                       = (u32 *) ((u8 *) param_1 + off);
    *param_1                     = 0;
    param_1[0x23d]               = 1;
    *(s16 *) ((u8 *) puVar9 + 4) = -1;
    func_020b50fc(15, -1, (u8 *) puVar9, param_4);
    iVar3 = func_020b5024(15, data_0213f1f4);
    iVar4 = func_020b5024(15, data_0213f20c);
    iVar5 = func_020b5024(15, data_0213f224);
    iVar6 = func_020b5024(15, data_0213f23c);
    iVar7 = func_020b5024(15, data_0213f25c);
    func_020b93d4(2, iVar3);
    func_020b9408(2, iVar4);
    func_020b93a0(2, iVar5);
    func_020b9218(2, iVar6);
    func_020b91bc(2, iVar7);
    *(u32 *) (data_02153740 + 0xb4a8) = 3;
    *(u32 *) (data_02153740 + 0xb4ac) = 0;
    func_020a3c40(15, data_0213f278, data_0213f294, data_0213f2b0, data_0213f2b4);
    i      = 0;
    puVar9 = param_1 + 1;
    do {
        func_020bdd48(puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = puVar9 + 0xf;
    } while (i < 3);
    sA = (s16) (func_020b8f58(2, 3) + 0x80);
    sB = (s16) (func_020b8f58(2, 4) - 0x80);
    sC = (s16) (func_020b8f58(2, 5) + 0x80);
    sD = (s16) func_020b8f2c(2, 3);
    sE = (s16) func_020b8f2c(2, 4);
    sF = (s16) func_020b8f2c(2, 5);
    func_020be288(param_1 + 0x2e, 2, data_0213f1b0, 3, sA, sD, 0x14);
    func_020be288(param_1 + 0x36, 2, data_0213f1a8, 4, sB, sE, 0x14);
    func_020be288(param_1 + 0x3e, 2, data_0213f1b8, 5, sC, sF, 0x14);
    func_020bdfe0(param_1 + 0x2e);
    func_020bdfe0(param_1 + 0x36);
    func_020bdfe0(param_1 + 0x3e);
}
