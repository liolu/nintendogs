/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020777ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f29b4(void) {
    u8 *p;
    s32 i;
    u32 k;
    k = 0x14a8;
    p = data_021554e8;
    p = p + k;
    p = (u8 *) ((u32) p + 0x800);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_021554e8;
    p = p + k;
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_021554e8;
    p = p + k;
    p = (u8 *) ((u32) p + 0x1800);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 1;
        p                = p + 16;
    } while (i < 128);
    p = data_021554e8;
    p = p + k;
    p = (u8 *) ((u32) p + 0x1000);
    i = 0;
    do {
        i                = i + 1;
        *(u16 *) (p + 4) = 2;
        p                = p + 16;
    } while (i < 128);
}
