/* compiler: 1.2/base */
/* func_020ad634 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u16 *data_0215be48_jp_hw;
extern u8 *data_021554e8;
extern s32 func_020f599c(void);
s32 func_020d02a0(void) {
    s32 r = -1;
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 1) {
        if (func_020f599c() == 1) {
            r = 1;
        }
    } else if (*(s32 *) (data_021554e8 + 0x3000 + 0x524) == 5) {
        r = 0;
    }
    return r;
}
