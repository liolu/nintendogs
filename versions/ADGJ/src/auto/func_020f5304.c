/* compiler: 1.2/base */
/* func_02114a60 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215563c;
extern s32 func_020eb4b4(s32 p);

u32 func_020f5304(void) {
    u32 r = 0;
    if (func_020eb4b4(7) != 0) {
        r = *(u32 *) (*(u8 **) &data_0215563c + 0x10);
    }
    return r;
}
