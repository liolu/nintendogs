/* compiler: 1.2/base */
/* func_ov005_0215d0ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    int a;
    int b;
    int c;
} T3;

extern int data_02153720;
extern int data_0214b480;
extern int data_02150330;
extern void func_02092ee8(int a, int *b, int *c);
extern void func_02069634(int *a, int *b, int *c);
extern void func_01ff832c(int a, int *b, int *c, int *d);
extern u32 func_020695f0(int *a, int *b);
extern void func_ov004_02158de8(int a, int *b, int c);

void func_ov004_02158cfc(int param_1) {
    int local_38[3];
    int aiStack_2c[3];
    int big[5];
    int iVar2;
    u32 uVar1;

    iVar2            = *(int *) (*(int *) &data_02153720 + 0x1c);
    *(T3 *) local_38 = *(T3 *) (iVar2 + 0x30);
    func_02092ee8(data_0214b480, aiStack_2c, (int *) (param_1 + 0x2f4));
    big[0] = *(int *) ((u8 *) &data_02150330 + 0x4c);
    big[1] = *(int *) ((u8 *) &data_02150330 + 0x58);
    big[2] = *(int *) ((u8 *) &data_02150330 + 0x64);
    func_02069634(aiStack_2c, (int *) (param_1 + 0x2f4), &big[3]);
    func_01ff832c(0x3000, &big[3], local_38, (int *) (param_1 + 0x3d8));
    *(int *) (param_1 + 0x3dc) = *(int *) (param_1 + 0x3dc) + (big[4] * 3 - 0x6000);
    uVar1                      = func_020695f0(&big[3], big);
    if ((s32) uVar1 > 0) {
        *(u16 *) (param_1 + 0x108) = 0xf400;
    } else {
        *(u16 *) (param_1 + 0x108) = 0xc00;
    }
    func_ov004_02158de8(param_1, (int *) (param_1 + 0x390), 0x1004);
}
