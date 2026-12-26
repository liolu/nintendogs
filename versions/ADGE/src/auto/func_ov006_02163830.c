/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_02165790 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct { u32 w[3]; } T3;

extern u32 func_02037f28(void);
extern void func_02025ba0(u8 *p);
extern u8 *func_02036188(u8 *p);
extern u8 *func_0200c488(u32 a, s32 b);

void func_ov006_02163830(u8 *p)
{
    u8 *obj;
    u8 *q;
    s32 v;
    s32 w;

    *(u16 *)(p + 0x152) = (u16)func_02037f28();
    p[171] = 1;
    func_02025ba0(p);
    obj = func_02036188(p);
    if (obj != 0) {
        q = func_0200c488(*(u32 *)(obj + 0x30), (s16)*(u32 *)(obj + 0x2c));
        if (q != 0) {
            *(T3 *)(p + 0x26c) = *(T3 *)(q + 8);
            v = *(s32 *)(p + 0x26c);
            w = *(s32 *)(p + 0x2a0);
            *(s32 *)(p + 0x26c) = v + (v - w) * 10;
            v = *(s32 *)(p + 0x274);
            w = *(s32 *)(p + 0x2a8);
            *(s32 *)(p + 0x274) = v + (v - w) * 10;
        }
    }
    p[0xb0] &= ~4;
}
