/* compiler: 1.2/base */
/* func_ov003_02189efc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    int a;
    int b;
    int c;
} T3;

extern int data_0214b480;
extern int data_02150330;
extern int data_02153720;
extern void func_02092ee8(int a, int *b, int *c);
extern void func_02069634(int *a, int *b, int *c);
extern void func_01ff832c(int a, int *b, int *c, int *d);
extern u32 func_020695f0(int *a, int *b);
extern void func_ov002_021868b4(int a, int b, int c, int *d, int e, int f);

void func_ov002_02185ccc(int param_1) {
    int big[3];
    int aiStack_24[3];
    int local18[3];
    int iVar1;
    u32 uVar2;

    big[0] = *(int *) ((u8 *) &data_02150330 + 0x4c);
    big[1] = *(int *) ((u8 *) &data_02150330 + 0x58);
    big[2] = *(int *) ((u8 *) &data_02150330 + 0x64);
    func_02092ee8(data_0214b480, aiStack_24, (int *) (param_1 + 0x2dc));
    func_02069634(aiStack_24, (int *) (param_1 + 0x2dc), aiStack_24);
    iVar1           = *(int *) (*(int *) &data_02153720 + 0x1c);
    *(T3 *) local18 = *(T3 *) (iVar1 + 0x30);
    func_01ff832c(0x3000, aiStack_24, local18, (int *) (param_1 + 0x3d8));
    *(int *) (param_1 + 0x3dc) = *(int *) (param_1 + 0x3dc) + 0xa000;
    uVar2                      = func_020695f0(aiStack_24, big);
    if ((s32) uVar2 > 0) {
        *(u16 *) (param_1 + 0x108) = 0x1000;
    } else {
        *(u16 *) (param_1 + 0x108) = 0xf000;
    }
    func_ov002_021868b4(param_1, 1, 0x1f, (int *) (param_1 + 0x360), 0x14d2, 2);
}
