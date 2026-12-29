/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02112014 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;

void func_020b83b0(void) {
    u8 *p;
    s32 i;
    u32 k;
    k = 0x14ac;
    p = data_02153740;
    p = p + k;
    p = (u8 *) ((u32) p + 0x800);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_02153740;
    p = p + k;
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_02153740;
    p = p + k;
    p = (u8 *) ((u32) p + 0x1800);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_02153740;
    p = p + k;
    p = (u8 *) ((u32) p + 0x1000);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 2;
        p                = p + 16;
    } while (i < 128);
}
