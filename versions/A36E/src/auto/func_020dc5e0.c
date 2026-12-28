/* compiler: 1.2/base */
/* func_020ff374 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021421c4[];
extern u8 data_021421d4[];
extern u8 data_021421e4[];
extern u8 data_02142200[];
extern u8 data_02142124[];
extern u8 data_0214211c[];
extern u8 data_02142134[];
extern u8 data_0214213c[];
extern u8 data_0214212c[];
extern u8 data_02154940[];
extern void func_020eb2b4(u32 a, u32 b);
extern u32 func_020eb1dc(u32 a, u8 *b);
extern void func_020ef69c(u32 a, u32 b);
extern void func_020ef6c8(u32 a, u32 b);
extern void func_020ef4f8(u32 a, u32 b);
extern void func_020ef4a4(u32 a, u32 b);
extern void func_020f3fb0(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);
extern void func_020f44f0(u8 *p, u32 a, u8 *b, u32 c, u32 d, u32 e, u32 f);
extern void func_020f4248(u8 *p);
extern void func_020e5cc8(void);

void func_020dc5e0(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 iVar2;
    u32 iVar3;
    u32 iVar4;
    u32 iVar5;
    u8 *p;
    p             = (u8 *) param_1;
    *param_1      = 0;
    param_1[0x74] = 0;
    param_1[0x75] = 0x1000;
    func_020eb2b4(13, 0x1000);
    iVar2 = func_020eb1dc(13, data_021421c4);
    iVar3 = func_020eb1dc(13, data_021421d4);
    iVar4 = func_020eb1dc(13, data_021421e4);
    iVar5 = func_020eb1dc(13, data_02142200);
    func_020ef69c(2, iVar2);
    func_020ef6c8(2, iVar3);
    func_020ef4f8(2, iVar4);
    func_020ef4a4(2, iVar5);
    func_020f3fb0(p + 4, 2, 0, 1, 2, 3, 0, 0, 0, 10, 5);
    func_020f3fb0(p + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 10, 5);
    func_020f3fb0(p + 0x7c, 2, 2, 1, 6, 7, 0, 0, 0, 10, 5);
    func_020f3fb0(p + 0xb8, 2, 3, 1, 8, 9, 0, 0, 0, 10, 5);
    func_020f3fb0(p + 0xf4, 2, 4, 1, 10, 11, 0, 0, 0, 10, 5);
    func_020f44f0(p + 0x130, 2, data_02142124, 0, 0x80, 0x6b, 0x10);
    func_020f44f0(p + 0x150, 2, data_0214211c, 1, 0x80, 0x6b, 0x10);
    func_020f44f0(p + 0x170, 2, data_02142134, 2, 0x80, 0x6b, 0x10);
    func_020f44f0(p + 0x190, 2, data_0214213c, 3, 0x80, 0x6b, 0x10);
    func_020f44f0(p + 0x1b0, 2, data_0214212c, 4, 0x120, 0x95, 0x10);
    func_020f4248(p + 0x130);
    func_020f4248(p + 0x150);
    func_020f4248(p + 0x170);
    func_020f4248(p + 0x190);
    func_020f4248(p + 0x1b0);
    *(u32 *) (*(u8 **) data_02154940 + 0x1000 + 0xce0) = 6;
    *(u32 *) (*(u8 **) data_02154940 + 0x4000 + 0x8c0) = 6;
    func_020e5cc8();
}
