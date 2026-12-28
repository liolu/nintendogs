/* compiler: 1.2/base */
/* func_0208e0d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154c20;
extern u32 data_02154c24;
extern void func_0206dfbc(u32 a, u32 b, u32 c);
extern void func_0208135c(u8 *a);

void func_020c3a78(void) {
    vu16 z;
    u8 local_56[82];

    z                                    = 0;
    *(u16 *) ((u8 *) &data_02154c20 + 0) = 0;
    *(u16 *) ((u8 *) &data_02154c20 + 2) = 0;
    func_0206dfbc(z, (u32) &data_02154c24, 8);
    switch (local_56[0]) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            break;
            *(u16 *) ((u8 *) &data_02154c20 + 4) = (u16) local_56[0];
    }
}
