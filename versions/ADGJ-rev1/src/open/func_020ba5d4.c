/* compiler: 1.2/base */
/* func_021142bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0213fcb0[];
extern u8 data_0213fcc0[];
extern u8 data_0213fcd0[];
extern u8 data_0213fce8[];
extern u8 data_02153740[];
extern u8 data_0213fd28[];
extern u8 data_0213fcfc[];
extern u8 data_0213fd10[];
extern u8 data_0213fd24[];
extern u8 data_0213fc78[];
extern u8 data_0213fc74[];
extern u8 data_0213fc70[];
extern void func_020b50fc(s32 a);
extern u8 *func_020b5024(s32 a, u8 *b);
extern void func_020b93d4(s32 a, u8 *b);
extern void func_020b9408(s32 a, u8 *b);
extern void func_020b9218(s32 a, u8 *b);
extern void func_020b91bc(s32 a, u8 *b);
extern void func_020a3c40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ae778(void);
extern void func_020bdd48(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern s32 func_020b8f58(s32 a, s32 b);
extern s32 func_020b8f2c(s32 a, s32 b);
extern void func_020be288(u8 *p, s32 a, u8 *b, s32 c, s32 d, s32 e, s32 f);
extern void func_020bdfe0(u8 *p);

void func_020ba5d4(u32 *param_1) {
    s32 iVar3;
    s16 a7, a6, a5, a9, a4, a8;
    u8 *piVar1;
    u8 *r4p, *r6p, *r5p;

    func_020b50fc(44);
    iVar3 = (s32) func_020b5024(44, data_0213fcb0);
    r4p   = func_020b5024(44, data_0213fcc0);
    r6p   = func_020b5024(44, data_0213fcd0);
    r5p   = func_020b5024(44, data_0213fce8);
    func_020b93d4(2, (u8 *) iVar3);
    func_020b9408(2, r4p);
    func_020b9218(2, r6p);
    func_020b91bc(2, r5p);
    *(s32 *) (*(u8 **) data_02153740 + 0xb4a8) = 3;
    *(s32 *) (*(u8 **) data_02153740 + 0xb4ac) = 0;
    func_020a3c40(44, data_0213fcfc, data_0213fd10, data_0213fd24, data_0213fd28);
    *param_1       = 0;
    param_1[0x247] = (u32) -1;
    func_020ae778();
    func_020bdd48((u8 *) (param_1 + 2), 2, 0, 1, 0, 3, 0, 2, 2, 10, 10);
    func_020bdd48((u8 *) (param_1 + 0x11), 2, 1, 1, 1, 4, 0, 2, 2, 10, 10);
    func_020bdd48((u8 *) (param_1 + 0x20), 2, 2, 1, 2, 5, 0, 2, 2, 10, 10);
    a7 = (s16) (func_020b8f58(2, 0) - 0x100);
    a6 = (s16) (func_020b8f58(2, 1) + 0x100);
    a5 = (s16) (func_020b8f58(2, 2) - 0x100);
    a9 = (s16) func_020b8f2c(2, 0);
    a4 = (s16) func_020b8f2c(2, 1);
    a8 = (s16) func_020b8f2c(2, 2);
    func_020be288((u8 *) (param_1 + 0x2f), 2, data_0213fc78, 0, a7, a9, 0x10);
    func_020be288((u8 *) (param_1 + 0x37), 2, data_0213fc74, 1, a6, a4, 0x10);
    func_020be288((u8 *) (param_1 + 0x3f), 2, data_0213fc70, 2, a5, a8, 0x10);
    func_020bdfe0((u8 *) (param_1 + 0x2f));
    func_020bdfe0((u8 *) (param_1 + 0x37));
    func_020bdfe0((u8 *) (param_1 + 0x3f));
}
