/* compiler: 1.2/base */
/* func_02100744 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_02149e64;
s32 func_020f2c50(u32 a, u32 b, u32 c);
void func_020e9228(void);

void func_020e2354(void) {
    if (*(u32 *) (*(u8 **) &data_021554e8 + 0x34cc) == 0) {
        return;
    }
    if ((*(u16 *) ((u8 *) &data_02149e64 + 2) & 2) != 0) {
        if (func_020f2c50(2, *(u8 *) &data_02149e64, *((u8 *) &data_02149e64 + 1)) == 0) {
            func_020e9228();
        }
    }
}
