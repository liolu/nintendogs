/* compiler: 1.2/base */
/* func_020feae0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern u16 data_02141ff0[];
extern u16 data_02141ff4[];
extern u16 data_02141ff8[];
extern u16 data_02141ffc[];
extern u16 data_02142000[];
extern int func_020f3e00(void *p);
extern void func_020eedd0(int a, void *b, int c);

void func_020dbf70(int param_1) {
    int iVar2;

    iVar2 = func_020f3e00((void *) (param_1 + 4));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0x36e8) = 1;
        func_020eedd0(2, data_02141ff4, 0);
    }
    iVar2 = func_020f3e00((void *) (param_1 + 0x40));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0x36e8) = 2;
        func_020eedd0(2, data_02141ffc, 0);
    }
    iVar2 = func_020f3e00((void *) (param_1 + 0x7c));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0x36e8) = 3;
        func_020eedd0(2, data_02142000, 0);
    }
    iVar2 = func_020f3e00((void *) (param_1 + 0xb8));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0x36e8) = 4;
        func_020eedd0(2, data_02141ff8, 0);
    }
    iVar2 = func_020f3e00((void *) (param_1 + 0xf4));
    if (iVar2 != 0) {
        *(u32 *) (*(u8 **) data_02154940 + 0x36e8) = 5;
        func_020eedd0(2, data_02141ff0, 0);
    }
}
