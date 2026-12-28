/* compiler: 1.2/base */
/* func_ov005_0215d0ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
    u8 unk_130[0x288];
    int unk_3b8;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    int unk_4c;
    u8 unk_50[0x8];
    int unk_58;
    u8 unk_5c[0x8];
    int unk_64;
} Obj;

typedef struct {
    int a;
    int b;
    int c;
} T3;

extern int data_02159444;
extern int data_0214f460;
extern int data_02152cd8;
extern void func_020ab02c(int a, int *b, int *c);
extern void func_02067e34(int *a, int *b, int *c);
extern void func_01ff832c(int a, int *b, int *c, int *d);
extern u32 func_02067df0(int *a, int *b);
extern void func_ov005_0215d198(int a, int *b, int c);

void func_ov005_0215d0ac(int param_1) {
    int local_38[3];
    int aiStack_2c[3];
    int big[5];
    int iVar2;
    u32 uVar1;

    iVar2            = *(int *) (*(int *) &data_02159444 + 0x1c);
    *(T3 *) local_38 = *(T3 *) (iVar2 + 0x30);
    func_020ab02c(data_0214f460, aiStack_2c, (int *) (param_1 + 0x2dc));
    big[0] = ((Obj *) &data_02152cd8)->unk_4c;
    big[1] = ((Obj *) &data_02152cd8)->unk_58;
    big[2] = ((Obj *) &data_02152cd8)->unk_64;
    func_02067e34(aiStack_2c, (int *) (param_1 + 0x2dc), &big[3]);
    func_01ff832c(0x3000, &big[3], local_38, (int *) (param_1 + 0x3b4));
    ((Unk1 *) param_1)->unk_3b8 = ((Unk1 *) param_1)->unk_3b8 + (big[4] * 3 - 0x6000);
    uVar1                       = func_02067df0(&big[3], big);
    if ((s32) uVar1 > 0) {
        ((Unk1 *) param_1)->unk_12e = 0xf400;
    } else {
        ((Unk1 *) param_1)->unk_12e = 0xc00;
    }
    func_ov005_0215d198(param_1, (int *) (param_1 + 0x378), 0x1004);
}
