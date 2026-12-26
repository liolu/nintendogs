/* compiler: 1.2/base */
/* func_ov003_02185644 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

extern void func_0202f3cc(u8 *p);
extern void func_0202f2dc(u8 *p);
extern s32 func_02028114(u8 *p);
extern s32 func_02024d30(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_02022e04(u8 *p, s32 a);
extern s32 func_0202c55c(u8 *p, s32 a);
extern s32 func_0203535c(u8 *p);
extern void func_0203e5e8(u8 *p, u32 a);

void func_ov003_021836e4(u8 *p, s32 p2) {
    s16 s;
    s32 r;
    u32 v;

    s = (p2 == 1) ? -1 : 1;
    if (p2 == 0) {
        func_0202f3cc(p);
    } else {
        func_0202f2dc(p);
    }
    r = func_02024d30(p, 8, 35, s * ((s32) (((s64) func_02028114(p) * 151 + 0x800) >> 12)));
    if (r == 0) {
        r = func_02024d30(p, 35, 59, s * ((s32) (((s64) func_02028114(p) * 54 + 0x800) >> 12)));
        if (r == 0) {
            func_02024d30(p, 59, 86, s * ((s32) (((s64) func_02028114(p) * 151 + 0x800) >> 12)));
        }
    }
    if (*(u8 *) (p + 0xa3) != 0 && func_02022e04(p, *(s16 *) (p + 0xf2))) {
        *(u16 *) (p + 0x122) = *(u16 *) (p + 0x122) + 1;
    }
    r = func_0202c55c(p, (s16) (p2 + 7));
    if (r != 0) {
        return;
    }
    if (func_0203535c(p) == 0) {
        return;
    }
    v                      = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = v;
    if ((u16) ((((u16) v) * 3u) >> 16) == 0) {
        func_0203e5e8(p, (s16) (p2 + 0xf3));
        return;
    }
    func_0203e5e8(p, (s16) (p2 + 0x1ce));
}
