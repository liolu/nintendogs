/* compiler: 1.2/base */
/* func_021032c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u8 data_0213e6cc[];
extern u8 data_0213e6d4[];

extern void func_020e5328(int *a);
extern void func_020e50cc(u32 a);
extern void func_020e8de4(void);
extern void func_020f8794(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f8818(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f84d4(int *a);
extern void func_020e43c0(u32 a);
extern void func_020f2c08(u32 a, u32 b);

void func_020e4cf8(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_020e5328(param_1);
        func_020e50cc(*(u32 *) (data_021554e8 + 0xfcc0));
        func_020e8de4();
        *(u32 *) (0x3b9c + data_021554e8) = 1;
        func_020f8794(param_1 + 0x66, 3, data_0213e6cc, 0x16, -0x40, 0, 0x10);
        func_020f8794(param_1 + 0x6e, 1, data_0213e6cc, 0x16, -0x40, 0, 0x10);
        func_020f8818(param_1 + 0x76, 3, data_0213e6d4, 0x1b, -97, 0x36, 0x10);
        func_020f8818(param_1 + 0x7e, 1, data_0213e6d4, 0x1b, -97, 0x36, 0x10);
        func_020f84d4(param_1 + 0x66);
        func_020f84d4(param_1 + 0x6e);
        func_020f84d4(param_1 + 0x76);
        func_020f84d4(param_1 + 0x7e);
        func_020e43c0(0);
        return;
    }
    func_020f2c08(1, 0);
    func_020f2c08(3, 0);
}
