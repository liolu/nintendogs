/* compiler: 1.2/base */
/* func_02100744 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_0214b4a4;
s32 func_020ee9e0(u32 a, u32 b, u32 c);
void func_020e4c40(void);

void func_020dd994(void) {
    if (*(u32 *) (*(u8 **) &data_02154940 + 0x3684) == 0) {
        return;
    }
    if ((*(u16 *) ((u8 *) &data_0214b4a4 + 2) & 2) != 0) {
        if (func_020ee9e0(2, *(u8 *) &data_0214b4a4, *((u8 *) &data_0214b4a4 + 1)) == 0) {
            func_020e4c40();
        }
    }
}
