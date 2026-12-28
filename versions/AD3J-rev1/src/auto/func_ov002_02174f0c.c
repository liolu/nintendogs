/* compiler: 1.2/base */
/* func_ov003_021792a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214b480;
extern u8 data_02150330[];
extern void func_02038ef8(int p);
extern void func_02092f20(int a, int *b);
extern void func_01ff832c(u32 a, int *b, int *c, int *d);
extern void func_02036fbc(int p, int q);
extern void func_ov002_0217582c(int p, int a, int b, int c, int d, int e, int f, int g, int h, int i, int j, int k);

void func_ov002_02174f0c(u32 param_1) {
    int local[3];

    func_02038ef8(param_1);
    func_02092f20(data_0214b480, (int *) (param_1 + 0x3d8));
    local[0] = *(int *) (data_02150330 + 0x4c);
    local[1] = *(int *) (data_02150330 + 0x58);
    local[2] = *(int *) (data_02150330 + 0x64);
    func_01ff832c(0x1000, local, (int *) (param_1 + 0x3d8), (int *) (param_1 + 0x278));
    func_02036fbc(param_1, 0x300);
    func_ov002_0217582c(param_1, 0, 0x1ff, 1, 1, 1, 1, (u32) (0x96 < *(u16 *) (param_1 + 0x10a)), 0x30, 0, 5, 5);
}
