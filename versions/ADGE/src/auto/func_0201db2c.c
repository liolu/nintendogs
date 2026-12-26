/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201db3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


static inline void SwapByte(u32 v, u8 *p) { *(u8 *)(p) = (u8)(v); }

extern void func_02026bc0(u8 *p);
extern void func_02025ba0(u8 *p);
extern s32 func_02028120(u8 *p);
extern s32 func_01ff8930(s32 v);
extern void func_0202bdcc(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern s32 func_02022ddc(u8 *p, s32 a, u32 b);

void func_0201db2c(u8 *p)
{
    s32 x;

    *(u16 *)(p + 0x152) = 0x177;
    SwapByte(4, p + 151);
    func_02026bc0(p);
    func_02025ba0(p);
    x = func_01ff8930(func_02028120(p));
    *(s32 *)(p + 0x25c) = ((s32)(((s64)(x) * (-192) + 0x800) >> 12));
    func_0202bdcc(p);
    func_02023644(p, 38, 1);
    if (*(u8 *)(p + 0xa3) == 0) {
        return;
    }
    if (func_02022ddc(p, *(s16 *)(p + 0xf2), *(u8 *)(p + 0xa6)) == 0) {
        return;
    }
    *(s32 *)(p + 0x260) = *(s32 *)(p + 0x18c) >> 3;
    *(u32 *)(p + 0x264) = 0x668;
    *(s32 *)(p + 0x268) = *(s32 *)(p + 0x194) >> 3;
}
