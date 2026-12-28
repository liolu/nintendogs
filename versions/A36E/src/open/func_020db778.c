/* compiler: 1.2/base */
/* func_020fe2e8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
u32 func_020db778(void) {
    u32 r;
    u8 *p;
    s32 v;
    r = 0;
    p = data_02154940;
    if (*(s32 *) (p + 0x3000 + 0xe5c) != 0) {
        goto end;
    }
    v = *(s32 *) (p + 0xa8);
    if (v != 0 && v != 4) {
        goto end;
    }
    r = 1;
end:
    return r;
}
