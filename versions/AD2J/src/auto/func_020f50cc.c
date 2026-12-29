/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02079fc8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020ddf68(u8 *p, u32 v);
extern void func_020ec848(int a, int b, int c, int d);
extern void func_020f3964(int a, int b);
extern void func_020f3998(int a, int b);
extern void func_020f37a8(int a, int b);
extern void func_020f374c(int a, int b);
extern void func_020de0bc(u8 *p, int a, int b, int c, int d, u32 e, int f, int g);

void func_020f50cc(u8 *param_1) {
    u32 uVar1;
    u8 *r6;

    uVar1 = (((*(u16 *) 0x04000304) & 0x8000) >> 15) == 0;
    if (uVar1 != 0) {
        goto skip;
    }
    r6 = data_021554e8 + 0x3f5c;
    if (*(s32 *) (r6 + 0x28) != 0) {
        func_020ddf68(param_1 + 8, *(u32 *) (r6 + 4));
        func_020ddf68(param_1 + 0x30, *(u32 *) (r6 + 8));
    }
    func_020ec848(0, 1, 2, 0xffff);
    if (*(s32 *) (param_1 + 4) == 1) {
        r6 = data_021554e8 + 0xfca4;
        func_020f3964(0, 0);
        func_020f3998(0, *(s32 *) (r6 + 4));
        func_020f37a8(0, *(s32 *) (r6 + 8));
        func_020f374c(0, *(s32 *) (r6 + 0xc));
        r6 = data_021554e8 + 0x3f5c;
        func_020de0bc(param_1 + 8, 0, 4, 15, 2, *(u32 *) (r6 + 4), 0, 12);
        func_020de0bc(param_1 + 0x30, 0, 4, 18, 2, *(u32 *) (r6 + 8), 0, 12);
    }
skip:
    *(u32 *) (param_1 + 4) = uVar1;
}
