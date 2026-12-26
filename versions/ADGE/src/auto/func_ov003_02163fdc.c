/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165f3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *p);
extern s32 func_02028120(u8 *p);
extern void func_02033e78(u8 *p);

void func_ov003_02163fdc(u8 *p)
{
    s32 v;
    s32 fx;
    *(s16 *)((u8 *)p + 256 + 82) = 146;
    *(u8 *)(p + 0x93) = 19;
    func_02026484(p);
    v = func_02028120(p);
    fx = (s32)(((s64)v * 4920 + 0x800) >> 12);
    *(s32 *)(p + 0x920) = fx;
    *(u8 *)(p + 175) = 2;
    func_02033e78(p);
}
