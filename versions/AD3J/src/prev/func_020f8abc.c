/* compiler: 1.2/base */
/* func_02118240 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020ef630(s32 a, void *b);
void func_020f3964(s32 a, s32 b);
void func_020f3998(s32 a, s32 b);
void func_020f3930(s32 a, s32 b);
void func_020f37a8(s32 a, s32 b);
void func_020f374c(s32 a, s32 b);
void func_020de748(s32 a, s32 b, s32 c);
void func_020de0bc(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
s32 func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_020e379c(s32 a, s32 b);
void func_020f8794(void *a, s32 b, void *c, s32 d, s32 e, s32 f, s32 g);
void func_020f8570(void *a);

extern u8 data_02142d84[];
extern u8 data_02142d94[];
extern u8 data_02142da4[];
extern u8 data_02142db4[];
extern u8 data_02142dcc[];
extern u8 *data_021554e8;
extern u8 data_02142d5c[];
extern u8 data_02142d54[];

void func_020f8abc(s32 *param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;

    param_1[1]  = 0;
    param_1[0]  = 0;
    param_1[12] = 99;
    param_1[14] = 0;
    param_1[15] = 0;
    param_1[84] = 0;
    iVar2       = func_020ef630(0, data_02142d84);
    iVar3       = func_020ef630(0, data_02142d94);
    iVar4       = func_020ef630(0, data_02142da4);
    iVar5       = func_020ef630(0, data_02142db4);
    iVar6       = func_020ef630(0, data_02142dcc);
    func_020f3964(0, iVar2);
    func_020f3998(0, iVar3);
    func_020f3930(0, iVar4);
    func_020f37a8(0, iVar5);
    func_020f374c(0, iVar6);
    func_020de748(0, 0, 5);
    func_020de0bc(param_1 + 2, 0, 5, 0, 2, param_1[12], 0, 12);
    {
        u8 *q = data_021554e8 + 0x3000;
        iVar2 = func_020e344c(1, iVar5, iVar3, 4, *(s32 *) (q + 0x4a8));
    }
    param_1[13] = iVar2;
    func_020e379c(param_1[13], 0);
    func_020f8794(param_1 + 16, 0, data_02142d5c, 0, -64, 0, 16);
    func_020f8794(param_1 + 24, 0, data_02142d54, 4, 0, -64, 16);
    func_020f8570(param_1 + 16);
    func_020f8570(param_1 + 24);
}
