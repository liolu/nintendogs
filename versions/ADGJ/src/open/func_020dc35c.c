/* compiler: 1.2/base */
/* func_020b9bb0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_021554e8;
extern u8 func_020d03e8(int a);
extern short *func_020dc544(short *a);
extern u8 func_020d02fc(int a);
extern short *func_020d055c(int a);

short *func_020dc35c(short *param_1) {
    u8 bVar1;

    switch (param_1[0x17]) {
        case 0:
            if (*(int *) (data_021554e8 + 0xb8) != 0x25) {
                break;
            }
            bVar1 = func_020d03e8((int) param_1);
            return (short *) (u32) bVar1;
        case 1:
            return func_020dc544(param_1);
        case 4:
            bVar1 = func_020d02fc((int) param_1);
            if (!bVar1) {
                return (short *) (u32) bVar1;
            }
            return func_020d055c((int) param_1);
        case 2:
        case 3:
            break;
        default:
            break;
    }
}
