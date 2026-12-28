/* compiler: 1.2/base */
/* func_021032c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern u8 data_0213c268[];
extern u8 data_0213c270[];

extern void func_020aa940(int *a);
extern void func_020aa6e4(u32 a);
extern void func_020ae734(void);
extern void func_020be204(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020be288(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020bdf44(int *a);
extern void func_020a99d8(u32 a);
extern void func_020b8678(u32 a, u32 b);

void func_020aa310(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_020aa940(param_1);
        func_020aa6e4(*(u32 *) (data_02153740 + 0xfdc8));
        func_020ae734();
        *(u32 *) (0x3ca4 + data_02153740) = 1;
        func_020be204(param_1 + 0x66, 3, data_0213c268, 0x16, -0x40, 0, 0x10);
        func_020be204(param_1 + 0x6e, 1, data_0213c268, 0x16, -0x40, 0, 0x10);
        func_020be288(param_1 + 0x76, 3, data_0213c270, 0x1b, -97, 0x36, 0x10);
        func_020be288(param_1 + 0x7e, 1, data_0213c270, 0x1b, -97, 0x36, 0x10);
        func_020bdf44(param_1 + 0x66);
        func_020bdf44(param_1 + 0x6e);
        func_020bdf44(param_1 + 0x76);
        func_020bdf44(param_1 + 0x7e);
        func_020a99d8(0);
        return;
    }
    func_020b8678(1, 0);
    func_020b8678(3, 0);
}
