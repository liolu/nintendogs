/* compiler: 1.2/base */
/* func_020ff374 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213e434[];
extern u8 data_0213e444[];
extern u8 data_0213e454[];
extern u8 data_0213e470[];
extern u8 data_0213e394[];
extern u8 data_0213e38c[];
extern u8 data_0213e3a4[];
extern u8 data_0213e3ac[];
extern u8 data_0213e39c[];
extern u8 data_021554e8[];
extern void func_020ef708(u32 a, u32 b);
extern u32 func_020ef630(u32 a, u8 *b);
extern void func_020f3964(u32 a, u32 b);
extern void func_020f3998(u32 a, u32 b);
extern void func_020f37a8(u32 a, u32 b);
extern void func_020f374c(u32 a, u32 b);
extern void func_020f82d8(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);
extern void func_020f8818(u8 *p, u32 a, u8 *b, u32 c, u32 d, u32 e, u32 f);
extern void func_020f8570(u8 *p);
extern void func_020ea240(void);

void func_020e0f90(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u32 iVar2;
    u32 iVar3;
    u32 iVar4;
    u32 iVar5;
    u8 *p;
    p             = (u8 *) param_1;
    *param_1      = 0;
    param_1[0x74] = 0;
    param_1[0x75] = 0x1000;
    func_020ef708(13, 0x1000);
    iVar2 = func_020ef630(13, data_0213e434);
    iVar3 = func_020ef630(13, data_0213e444);
    iVar4 = func_020ef630(13, data_0213e454);
    iVar5 = func_020ef630(13, data_0213e470);
    func_020f3964(2, iVar2);
    func_020f3998(2, iVar3);
    func_020f37a8(2, iVar4);
    func_020f374c(2, iVar5);
    func_020f82d8(p + 4, 2, 0, 1, 2, 3, 0, 0, 0, 10, 5);
    func_020f82d8(p + 0x40, 2, 1, 1, 4, 5, 0, 0, 0, 10, 5);
    func_020f82d8(p + 0x7c, 2, 2, 1, 6, 7, 0, 0, 0, 10, 5);
    func_020f82d8(p + 0xb8, 2, 3, 1, 8, 9, 0, 0, 0, 10, 5);
    func_020f82d8(p + 0xf4, 2, 4, 1, 10, 11, 0, 0, 0, 10, 5);
    func_020f8818(p + 0x130, 2, data_0213e394, 0, 0x80, 0x6b, 0x10);
    func_020f8818(p + 0x150, 2, data_0213e38c, 1, 0x80, 0x6b, 0x10);
    func_020f8818(p + 0x170, 2, data_0213e3a4, 2, 0x80, 0x6b, 0x10);
    func_020f8818(p + 0x190, 2, data_0213e3ac, 3, 0x80, 0x6b, 0x10);
    func_020f8818(p + 0x1b0, 2, data_0213e39c, 4, 0x120, 0x95, 0x10);
    func_020f8570(p + 0x130);
    func_020f8570(p + 0x150);
    func_020f8570(p + 0x170);
    func_020f8570(p + 0x190);
    func_020f8570(p + 0x1b0);
    *(u32 *) (*(u8 **) data_021554e8 + 0x1000 + 0xce0) = 6;
    *(u32 *) (*(u8 **) data_021554e8 + 0x4000 + 0x8c0) = 6;
    func_020ea240();
}
