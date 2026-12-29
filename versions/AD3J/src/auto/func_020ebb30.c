/* compiler: 1.2/base */
/* func_0210ac3c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213e944[];
extern u8 data_0213e958[];
extern u8 data_0213e970[];

u32 func_020ef630(u32 a, u8 *b);
void func_020f3964(u32 a, u32 b);
void func_020f3998(u32 a, u32 b);
void func_020f37a8(u32 a, u32 b);
void func_020f374c(u32 a, u32 b);
void func_020f309c(u32 a, u32 b, u32 c);

void func_020ebb30(s32 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    param_1[1] = 0;
    *param_1   = 0;
    iVar2      = func_020ef630(0, data_0213e944);
    iVar3      = func_020ef630(0, data_0213e958);
    iVar4      = func_020ef630(0, data_0213e970);
    func_020f3964(0, 0);
    func_020f3998(0, iVar2);
    func_020f37a8(0, iVar3);
    func_020f374c(0, iVar4);
    func_020f309c(0, 2, (u32) (*param_1 == 1));
    func_020f309c(0, 1, (u32) (*param_1 == 2));
    func_020f309c(0, 0, (u32) (*param_1 == 3));
    func_020f309c(0, 3, (u32) (*param_1 == 4));
    func_020f309c(0, 4, 0);
}
