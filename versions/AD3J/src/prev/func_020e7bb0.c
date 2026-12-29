/* compiler: 1.2/base */
/* func_02106278 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_0213e73c;
extern u32 data_0213e74c;
extern u32 data_0213e75c;
extern u32 data_0213e770;
extern u32 data_0213e7a4;
extern u32 data_0213e780;
extern u32 data_0213e790;
extern u32 data_0213e7a0;

extern u32 func_020ef630(u32 a, void *b);
extern void func_020f3964(u32 a, u32 b);
extern void func_020f3998(u32 a, u32 b);
extern void func_020f37a8(u32 a, u32 b);
extern void func_020f374c(u32 a, u32 b);
extern void func_020de60c(u32 a, void *b, void *c, void *d, void *e);

void func_020e7bb0(u32 *param_1) {
    u8 *g;
    u32 iVar2;
    u32 iVar3;
    u32 iVar4;
    u32 iVar5;
    g                     = *(u8 **) &data_021554e8;
    *(u32 *) (g + 0x34a8) = 0;
    iVar2                 = func_020ef630(0, &data_0213e73c);
    iVar3                 = func_020ef630(0, &data_0213e74c);
    iVar4                 = func_020ef630(0, &data_0213e75c);
    iVar5                 = func_020ef630(0, &data_0213e770);
    func_020f3964(0, iVar2);
    func_020f3998(0, iVar3);
    func_020f37a8(0, iVar4);
    func_020f374c(0, iVar5);
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    func_020de60c(0, &data_0213e780, &data_0213e790, &data_0213e7a0, &data_0213e7a4);
}
