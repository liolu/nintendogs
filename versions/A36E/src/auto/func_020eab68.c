/* compiler: 1.2/base */
/* func_0210e2f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02154940[];
extern u32 func_02003a34(void);
void func_020eab68(void) {
    u8 *iVar2;
    iVar2 = *(u8 **) data_02154940;
    if (*(u32 *) (iVar2 + 0xb4) == 3) {
        if (func_02003a34() == 0) {
            return;
        }
        *(u32 *) (*(u8 **) data_02154940 + 0x368c) = 1;
        return;
    }
    if (*(u32 *) (iVar2 + 0xb4) == 4) {
        *(u32 *) (iVar2 + 0x368c) = 1;
        return;
    }
    if (*(u16 *) (iVar2 + 0xff84) == 0) {
        *(u32 *) (iVar2 + 0x368c) = 1;
    }
    return;
}
