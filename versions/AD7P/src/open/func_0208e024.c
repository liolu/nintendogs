/* compiler: 1.2/base */
/* func_0208e0d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021596f0;
extern u32 data_021596f8;
extern void func_0206cf80(u32 a, u32 b, u32 c);
extern void func_0208149c(u8 *a);

void func_0208e024(void) {
    vu16 z;
    u8 local_56[82];

    z                                    = 0;
    *(u16 *) ((u8 *) &data_021596f0 + 0) = 0;
    *(u16 *) ((u8 *) &data_021596f0 + 2) = 0;
    *(u16 *) ((u8 *) &data_021596f0 + 4) = 1;
    func_0206cf80(z, (u32) &data_021596f8, 8);
    func_0208149c(local_56);
    switch (local_56[0]) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            *(u16 *) ((u8 *) &data_021596f0 + 4) = (u16) local_56[0];
            break;
    }
}
