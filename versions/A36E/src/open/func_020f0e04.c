/* compiler: 1.2/base */
/* func_02114828 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020d9600(u8 *p, u32 v);
extern void func_020e8408(int a, int b, int c, int d);
extern void func_020ef69c(int a, int b);
extern void func_020ef6c8(int a, int b);
extern void func_020ef4f8(int a, int b);
extern void func_020ef4a4(int a, int b);
extern void func_020d9754(u8 *p, int a, int b, int c, int d, u32 e, int f, int g);

void func_020f0e04(u8 *param_1) {
    u32 uVar1;
    u8 *r6;

    uVar1 = (((*(u16 *) 0x04000304) & 0x8000) >> 15) == 0;
    if (uVar1 != 0) {
        goto skip;
    }
    r6 = data_02154940 + 0x53f4;
    if (*(s32 *) (r6 + 0x28) != 0) {
        func_020d9600(param_1 + 8, *(u32 *) (r6 + 4));
        func_020d9600(param_1 + 0x30, *(u32 *) (r6 + 8));
    }
    func_020e8408(0, 1, 2, 0xffff);
    if (*(s32 *) (param_1 + 4) == 1) {
        r6 = data_02154940 + 0x1113c;
        func_020ef69c(0, 0);
        func_020ef6c8(0, *(s32 *) (r6 + 4));
        func_020ef4f8(0, *(s32 *) (r6 + 8));
        func_020ef4a4(0, *(s32 *) (r6 + 0xc));
        r6 = data_02154940 + 0x53f4;
        func_020d9754(param_1 + 8, 0, 4, 15, 2, *(u32 *) (r6 + 4), 0, 12);
        func_020d9754(param_1 + 0x30, 0, 4, 18, 2, *(u32 *) (r6 + 8), 0, 12);
    }
skip:
    *(u32 *) (param_1 + 4) = uVar1;
}
