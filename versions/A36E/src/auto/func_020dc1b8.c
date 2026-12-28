/* compiler: 1.2/base */
/* func_020fed2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_021421ac;
extern u32 data_02142178;
extern u32 data_02142190;
extern u32 data_021421a8;
extern void func_020d9c9c(int a, void *b, void *c, void *d, void *e);
extern void func_020f43a4(void *p);
extern void func_020f41ac(void *p);
extern void func_02003d80(int a);
extern void func_020e4840(void);

void func_020dc1b8(u32 *param_1) {
    *param_1                                              = 0;
    *(u32 *) ((u8 *) (*(u32 **) &data_02154940) + 0xb65c) = 1;
    *(u32 *) ((u8 *) (*(u32 **) &data_02154940) + 0xb660) = 1;
    func_020d9c9c(13, &data_02142178, &data_02142190, &data_021421a8, &data_021421ac);
    if (*(u32 *) ((u8 *) (*(u32 **) &data_02154940) + 0xbc) == 3) {
        func_020f43a4(param_1 + 0x4c);
        func_020f43a4(param_1 + 0x54);
        func_020f43a4(param_1 + 0x5c);
        func_020f43a4(param_1 + 0x64);
        func_020f43a4(param_1 + 0x6c);
    } else {
        func_020f41ac(param_1 + 0x4c);
        func_020f41ac(param_1 + 0x54);
        func_020f41ac(param_1 + 0x5c);
        func_020f41ac(param_1 + 0x64);
        func_020f41ac(param_1 + 0x6c);
    }
    func_02003d80(16);
    func_020e4840();
}
