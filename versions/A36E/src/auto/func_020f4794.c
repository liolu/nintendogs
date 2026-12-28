/* compiler: 1.2/base */
/* func_02118240 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020eb1dc(s32 a, void *b);
void func_020ef69c(s32 a, s32 b);
void func_020ef6c8(s32 a, s32 b);
void func_020ef670(s32 a, s32 b);
void func_020ef4f8(s32 a, s32 b);
void func_020ef4a4(s32 a, s32 b);
void func_020d9dd0(s32 a, s32 b, s32 c);
void func_020d9754(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
s32 func_020dea90(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_020dede0(s32 a, s32 b);
void func_020f446c(void *a, s32 b, void *c, s32 d, s32 e, s32 f, s32 g);
void func_020f4248(void *a);

extern u8 data_02144994[];
extern u8 data_021449a4[];
extern u8 data_021449b4[];
extern u8 data_021449c4[];
extern u8 data_021449dc[];
extern u8 *data_02154940;
extern u8 data_0214496c[];
extern u8 data_02144964[];

void func_020f4794(s32 *param_1) {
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
    iVar2       = func_020eb1dc(0, data_02144994);
    iVar3       = func_020eb1dc(0, data_021449a4);
    iVar4       = func_020eb1dc(0, data_021449b4);
    iVar5       = func_020eb1dc(0, data_021449c4);
    iVar6       = func_020eb1dc(0, data_021449dc);
    func_020ef69c(0, iVar2);
    func_020ef6c8(0, iVar3);
    func_020ef670(0, iVar4);
    func_020ef4f8(0, iVar5);
    func_020ef4a4(0, iVar6);
    func_020d9dd0(0, 0, 5);
    func_020d9754(param_1 + 2, 0, 5, 0, 2, param_1[12], 0, 12);
    {
        u8 *q = data_02154940 + 0x3000;
        iVar2 = func_020dea90(1, iVar5, iVar3, 4, *(s32 *) (q + 0x660));
    }
    param_1[13] = iVar2;
    func_020dede0(param_1[13], 0);
    func_020f446c(param_1 + 16, 0, data_0214496c, 0, -64, 0, 16);
    func_020f446c(param_1 + 24, 0, data_02144964, 4, 0, -64, 16);
    func_020f4248(param_1 + 16);
    func_020f4248(param_1 + 24);
}
