/* compiler: 1.2/base */
/* func_021032c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern u8 data_0214245c[];
extern u8 data_02142464[];

extern void func_020e09e8(int *a);
extern void func_020e0720(u32 a);
extern void func_020e47fc(void);
extern void func_020f446c(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f44f0(int *a, u32 b, u8 *c, u32 d, u32 e, u32 f, u32 g);
extern void func_020f41ac(int *a);
extern void func_020dfa04(u32 a);
extern void func_020ee998(u32 a, u32 b);

void func_020e033c(int *param_1) {
    if (*param_1 != 0) {
        param_1[0x19] = 1;
        param_1[1]    = 1;
        param_1[0x16] = 0;
        func_020e09e8(param_1);
        func_020e0720(*(u32 *) (data_02154940 + 0xff7c));
        func_020e47fc();
        *(u32 *) (0x3e58 + data_02154940) = 1;
        func_020f446c(param_1 + 0x66, 3, data_0214245c, 0x17, -0x40, 0, 0x10);
        func_020f446c(param_1 + 0x6e, 1, data_0214245c, 0x17, -0x40, 0, 0x10);
        func_020f44f0(param_1 + 0x76, 3, data_02142464, 0x1c, -97, 0x36, 0x10);
        func_020f44f0(param_1 + 0x7e, 1, data_02142464, 0x1c, -97, 0x36, 0x10);
        func_020f41ac(param_1 + 0x66);
        func_020f41ac(param_1 + 0x6e);
        func_020f41ac(param_1 + 0x76);
        func_020f41ac(param_1 + 0x7e);
        func_020dfa04(0);
        return;
    }
    func_020ee998(1, 0);
    func_020ee998(3, 0);
}
