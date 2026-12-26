/* compiler: 1.2/base */
/* func_ov005_0215d0ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    int a;
    int b;
    int c;
} T3;

extern int data_0215a064;
extern int data_0214da80;
extern int data_02150e58;
extern void func_02114658(int a, int *b, int *c);
extern void func_0206823c(int *a, int *b, int *c);
extern void func_01ff832c(int a, int *b, int *c, int *d);
extern u32 func_020681f8(int *a, int *b);
extern void func_ov005_0215b238(int a, int *b, int c);

void func_ov005_0215b14c(int param_1) {
    int local_38[3];
    int aiStack_2c[3];
    int big[5];
    int iVar2;
    u32 uVar1;

    iVar2            = *(int *) (*(int *) &data_0215a064 + 0x1c);
    *(T3 *) local_38 = *(T3 *) (iVar2 + 0x30);
    func_02114658(data_0214da80, aiStack_2c, (int *) (param_1 + 0x2dc));
    big[0] = *(int *) ((u8 *) &data_02150e58 + 0x4c);
    big[1] = *(int *) ((u8 *) &data_02150e58 + 0x58);
    big[2] = *(int *) ((u8 *) &data_02150e58 + 0x64);
    func_0206823c(aiStack_2c, (int *) (param_1 + 0x2dc), &big[3]);
    func_01ff832c(0x3000, &big[3], local_38, (int *) (param_1 + 0x3b4));
    *(int *) (param_1 + 0x3b8) = *(int *) (param_1 + 0x3b8) + (big[4] * 3 - 0x6000);
    uVar1                      = func_020681f8(&big[3], big);
    if ((s32) uVar1 > 0) {
        *(u16 *) (param_1 + 0x12e) = 0xf400;
    } else {
        *(u16 *) (param_1 + 0x12e) = 0xc00;
    }
    func_ov005_0215b238(param_1, (int *) (param_1 + 0x378), 0x1004);
}
