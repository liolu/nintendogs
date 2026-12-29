/* compiler: 1.2/base */
/* func_0211c964 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213c8c0[];
extern u8 data_0213c8d8[];
extern u8 data_0213c8f0[];
extern u8 data_0213c908[];
extern u8 data_0213c928[];
extern u8 data_0213c980[];
extern u8 data_0213c944[];
extern u8 data_0213c960[];
extern u8 data_0213c97c[];
extern u8 *data_021554e8;

extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f30bc(s32 a, s32 b, s32 c);
extern void func_020f309c(s32 a, s32 b, s32 c);

void func_020b5a48(void) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    func_020ef708(0x29);
    iVar2 = func_020ef630(0x29, data_0213c8c0);
    iVar3 = func_020ef630(0x29, data_0213c8d8);
    iVar4 = func_020ef630(0x29, data_0213c8f0);
    iVar5 = func_020ef630(0x29, data_0213c908);
    iVar6 = func_020ef630(0x29, data_0213c928);
    func_020f3964(2, iVar2);
    func_020f3998(2, iVar3);
    func_020f3930(2, iVar4);
    func_020f37a8(2, iVar5);
    func_020f374c(2, iVar6);
    func_020de60c(0x29, data_0213c944, data_0213c960, data_0213c97c, data_0213c980);
    *(u32 *) (data_021554e8 + 0xb3a0) = 5;
    *(u32 *) (data_021554e8 + 0xb3a4) = 1;
    func_020f30bc(2, 0, 1);
    func_020f30bc(2, 2, 1);
    func_020f309c(2, 0, 0);
    func_020f309c(2, 2, 0);
    func_020f309c(2, 1, 0);
    func_020f309c(2, 3, 0);
}
