/* compiler: 1.2/base */
/* func_0208e0d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021569c8;
extern u32 data_021569cc;
extern void func_0209dbd4(u32 a, u32 b, u32 c);
extern void func_020b0fd0(u8 *a);

void func_020fdbd0(void) {
    vu16 z;
    u8 local_56[82];

    z                                    = 0;
    *(u16 *) ((u8 *) &data_021569c8 + 0) = 0;
    *(u16 *) ((u8 *) &data_021569c8 + 2) = 0;
    func_0209dbd4(z, (u32) &data_021569cc, 8);
    switch (local_56[0]) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            break;
            *(u16 *) ((u8 *) &data_021569c8 + 4) = (u16) local_56[0];
    }
}
