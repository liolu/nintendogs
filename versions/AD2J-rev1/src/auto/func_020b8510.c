/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02112174 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02153740;
void func_020b8510(s32 idx, u16 v) {
    u8 *p = data_02153740;
    s32 i = 0;
    p     = p + 0x14ac + (idx << 11);
    do {
        i++;
        *(u16 *) (p + 4) = v;
        p += 16;
    } while (i < 128);
}
