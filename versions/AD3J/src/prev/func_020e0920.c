/* compiler: 1.2/base */
/* func_020feae0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern u16 data_0213e260[];
extern u16 data_0213e264[];
extern u16 data_0213e268[];
extern u16 data_0213e26c[];
extern u16 data_0213e270[];
extern int func_020f8128(void *p);
extern void func_020f3048(int a, void *b, int c);

void func_020e0920(int param_1) {
    int iVar2;

    iVar2 = func_020f8128((void *) (param_1 + 4));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x3530) = 1;
        func_020f3048(2, data_0213e264, 0);
    }
    iVar2 = func_020f8128((void *) (param_1 + 0x40));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x3530) = 2;
        func_020f3048(2, data_0213e26c, 0);
    }
    iVar2 = func_020f8128((void *) (param_1 + 0x7c));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x3530) = 3;
        func_020f3048(2, data_0213e270, 0);
    }
    iVar2 = func_020f8128((void *) (param_1 + 0xb8));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x3530) = 4;
        func_020f3048(2, data_0213e268, 0);
    }
    iVar2 = func_020f8128((void *) (param_1 + 0xf4));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_021554e8 + 0x3530) = 5;
        func_020f3048(2, data_0213e260, 0);
    }
}
