/* compiler: 1.2/base */
/* func_0210e2f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554e8[];
extern u32 func_020039d0(void);
void func_020eefbc(void) {
    u8 *iVar2;
    iVar2 = *(u8 **) data_021554e8;
    if (*(u32 *) (iVar2 + 0xb4) == 3) {
        if (func_020039d0() == 0) {
            return;
        }
        *(u32 *) (*(u8 **) data_021554e8 + 0x34d4) = 1;
        return;
    }
    if (*(u32 *) (iVar2 + 0xb4) == 4) {
        *(u32 *) (iVar2 + 0x34d4) = 1;
        return;
    }
    if (*(u16 *) (iVar2 + 0xfcc8) == 0) {
        *(u32 *) (iVar2 + 0x34d4) = 1;
    }
    return;
}
