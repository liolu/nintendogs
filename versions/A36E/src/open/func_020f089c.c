/* compiler: 1.2/base */
/* func_021142bc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02143b64[];
extern u8 data_02143b74[];
extern u8 data_02143b84[];
extern u8 data_02143b9c[];
extern u8 data_02154940[];
extern u8 data_02143bdc[];
extern u8 data_02143bb0[];
extern u8 data_02143bc4[];
extern u8 data_02143bd8[];
extern u8 data_02143b2c[];
extern u8 data_02143b28[];
extern u8 data_02143b24[];
extern void func_020eb2b4(s32 a);
extern u8 *func_020eb1dc(s32 a, u8 *b);
extern void func_020ef69c(s32 a, u8 *b);
extern void func_020ef6c8(s32 a, u8 *b);
extern void func_020ef4f8(s32 a, u8 *b);
extern void func_020ef4a4(s32 a, u8 *b);
extern void func_020d9c9c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020e4840(void);
extern void func_020f3fb0(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern s32 func_020ef248(s32 a, s32 b);
extern s32 func_020ef21c(s32 a, s32 b);
extern void func_020f44f0(u8 *p, s32 a, u8 *b, s32 c, s32 d, s32 e, s32 f);
extern void func_020f4248(u8 *p);

void func_020f089c(u32 *param_1) {
    s32 iVar3;
    s16 a7, a6, a5, a9, a4, a8;
    u8 *piVar1;
    u8 *r4p, *r6p, *r5p;

    func_020eb2b4(44);
    iVar3 = (s32) func_020eb1dc(44, data_02143b64);
    r4p   = func_020eb1dc(44, data_02143b74);
    r6p   = func_020eb1dc(44, data_02143b84);
    r5p   = func_020eb1dc(44, data_02143b9c);
    func_020ef69c(2, (u8 *) iVar3);
    func_020ef6c8(2, r4p);
    func_020ef4f8(2, r6p);
    func_020ef4a4(2, r5p);
    *(s32 *) (*(u8 **) data_02154940 + 0xb65c) = 3;
    *(s32 *) (*(u8 **) data_02154940 + 0xb660) = 0;
    func_020d9c9c(44, data_02143bb0, data_02143bc4, data_02143bd8, data_02143bdc);
    *param_1       = 0;
    param_1[0x2b4] = (u32) -1;
    func_020e4840();
    func_020f3fb0((u8 *) (param_1 + 2), 2, 0, 1, 0, 3, 0, 2, 2, 10, 10);
    func_020f3fb0((u8 *) (param_1 + 0x11), 2, 1, 1, 1, 4, 0, 2, 2, 10, 10);
    func_020f3fb0((u8 *) (param_1 + 0x20), 2, 2, 1, 2, 5, 0, 2, 2, 10, 10);
    a7 = (s16) (func_020ef248(2, 0) - 0x100);
    a6 = (s16) (func_020ef248(2, 1) + 0x100);
    a5 = (s16) (func_020ef248(2, 2) - 0x100);
    a9 = (s16) func_020ef21c(2, 0);
    a4 = (s16) func_020ef21c(2, 1);
    a8 = (s16) func_020ef21c(2, 2);
    func_020f44f0((u8 *) (param_1 + 0x2f), 2, data_02143b2c, 0, a7, a9, 0x10);
    func_020f44f0((u8 *) (param_1 + 0x37), 2, data_02143b28, 1, a6, a4, 0x10);
    func_020f44f0((u8 *) (param_1 + 0x3f), 2, data_02143b24, 2, a5, a8, 0x10);
    func_020f4248((u8 *) (param_1 + 0x2f));
    func_020f4248((u8 *) (param_1 + 0x37));
    func_020f4248((u8 *) (param_1 + 0x3f));
}
