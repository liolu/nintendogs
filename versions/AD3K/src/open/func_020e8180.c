/* compiler: 1.2/base */
/* func_020e70d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_027c0364;
extern s16 data_02128a88[];
extern void func_01ffdabc(u32 *out, s32 a, s32 b);
extern void func_01ffdbc8(u32 *out, u32 *x, u32 *y);

void func_020e8180(u32 unused, u32 *p2) {
    u32 buf[12];
    u8 *g = data_027c0364;
    u16 c = *(u16 *) (*(u8 **) (g + 0x214) + 0xc);
    s32 i = c >> 4;
    func_01ffdabc(buf, data_02128a88[i * 2], data_02128a88[i * 2 + 1]);
    func_01ffdbc8(buf, p2, p2);
}
