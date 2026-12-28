/* compiler: 1.2/base */
/* func_0208e0d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021534a8;
extern u32 data_021534ac;
extern void func_0206c218(u32 a, u32 b, u32 c);
extern void func_02080648(u8 *a);

void func_0208b828(void) {
    vu16 z;
    u8 local_56[82];

    z                                    = 0;
    *(u16 *) ((u8 *) &data_021534a8 + 0) = 0;
    *(u16 *) ((u8 *) &data_021534a8 + 2) = 0;
    func_0206c218(z, (u32) &data_021534ac, 8);
    switch (local_56[0]) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            break;
            *(u16 *) ((u8 *) &data_021534a8 + 4) = (u16) local_56[0];
    }
}
