/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021679d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern u8 *data_0215a048;
extern void func_020266e8(u8 *p);
extern void func_02025538(u8 *p);
extern void func_020285d8(u8 *p, u32 *a, u32 b);
extern s32 func_02067c34(s32 v);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_02033dd4(u8 *p);

void func_ov003_02165a78(u8 *p)
{
    s32 g;
    s32 x;
    s32 y;
    s32 s;
    s32 t;

    *(u16 *)(p + 256 + 82) = 17;
    p[147] = 5;
    p[152] = 1;
    func_020266e8(p);
    func_02025538(p);
    func_020285d8(p, (u32 *)(p + 0x26c), 0);
    y = *(s32 *)(p + 0x274);
    x = *(s32 *)(p + 0x26c);
    g = *(s32 *)(data_0215a048 + 0xc);
    s = func_02067c34(((s32)(((s64)(x) * (x) + 0x800) >> 12)) + ((s32)(((s64)(y) * (y) + 0x800) >> 12)));
    t = func_01ff8958(g - 0x18000, s);
    *(s32 *)(p + 0x26c) = ((s32)(((s64)(t) * (*(s32 *)(p + 0x26c)) + 0x800) >> 12));
    *(s32 *)(p + 0x274) = ((s32)(((s64)(t) * (*(s32 *)(p + 0x274)) + 0x800) >> 12));
    func_02033dd4(p);
}
