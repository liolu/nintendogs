/* compiler: 1.2/base */
/* func_0210ada0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02147fa4[];
extern u8 data_02147fb4[];
extern u8 data_02147fc8[];
extern s32 func_0210e9b4(s32 a, u8 *b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_02112074(void);

void func_0210ade8(s32 *param_1) {
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;

    param_1[1] = 0;
    param_1[0] = 0;
    iVar1      = func_0210e9b4(0, data_02147fa4);
    iVar2      = func_0210e9b4(0, data_02147fb4);
    iVar3      = func_0210e9b4(0, data_02147fc8);
    func_02112f60(0, 0);
    func_02112f94(0, iVar1);
    func_02112da0(0, iVar2);
    func_02112d44(0, iVar3);
    func_02112668(0, 1, 0);
    func_02112668(0, 0, 1);
    func_02112074();
}
