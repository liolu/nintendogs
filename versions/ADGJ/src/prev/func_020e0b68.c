/* compiler: 1.2/base */
/* func_020fed2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_0213e41c;
extern u32 data_0213e3e8;
extern u32 data_0213e400;
extern u32 data_0213e418;
extern void func_020de60c(int a, void *b, void *c, void *d, void *e);
extern void func_020f86cc(void *p);
extern void func_020f84d4(void *p);
extern void func_02003d1c(int a);
extern void func_020e8e28(void);

void func_020e0b68(u32 *param_1) {
    *param_1                                              = 0;
    *(u32 *) ((u8 *) (*(u32 **) &data_021554e8) + 0xb3a0) = 1;
    *(u32 *) ((u8 *) (*(u32 **) &data_021554e8) + 0xb3a4) = 1;
    func_020de60c(13, &data_0213e3e8, &data_0213e400, &data_0213e418, &data_0213e41c);
    if (*(u32 *) ((u8 *) (*(u32 **) &data_021554e8) + 0xbc) == 3) {
        func_020f86cc(param_1 + 0x4c);
        func_020f86cc(param_1 + 0x54);
        func_020f86cc(param_1 + 0x5c);
        func_020f86cc(param_1 + 0x64);
        func_020f86cc(param_1 + 0x6c);
    } else {
        func_020f84d4(param_1 + 0x4c);
        func_020f84d4(param_1 + 0x54);
        func_020f84d4(param_1 + 0x5c);
        func_020f84d4(param_1 + 0x64);
        func_020f84d4(param_1 + 0x6c);
    }
    func_02003d1c(16);
    func_020e8e28();
}
