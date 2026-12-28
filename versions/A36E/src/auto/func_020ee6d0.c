/* compiler: 1.2/base */
/* func_0211200c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020ee6d0(void) {
    u8 *p;
    s32 i;
    u32 k;
    k = 0x1660;
    p = data_02154940;
    p = p + k;
    p = (u8 *) ((u32) p + 0x800);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_02154940;
    p = p + k;
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_02154940;
    p = p + k;
    p = (u8 *) ((u32) p + 0x1800);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_02154940;
    p = p + k;
    p = (u8 *) ((u32) p + 0x1000);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 2;
        p                = p + 16;
    } while (i < 128);
}
