/* compiler: 1.2/base */
/* func_ov003_02185644 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;

extern void func_0202f2c0(u8 *p);
extern void func_0202f1d0(u8 *p);
extern s32 func_020280ec(u8 *p);
extern s32 func_02024ce8(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_02022dd0(u8 *p, s32 a);
extern s32 func_0202c4c0(u8 *p, s32 a);
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, u32 a);

void func_ov002_02181360(u8 *p, s32 p2) {
    s16 s;
    s32 r;
    u32 v;

    s = (p2 == 1) ? -1 : 1;
    if (p2 == 0) {
        func_0202f2c0(p);
    } else {
        func_0202f1d0(p);
    }
    r = func_02024ce8(p, 8, 35, s * ((s32) (((s64) func_020280ec(p) * 151 + 0x800) >> 12)));
    if (r == 0) {
        r = func_02024ce8(p, 35, 59, s * ((s32) (((s64) func_020280ec(p) * 54 + 0x800) >> 12)));
        if (r == 0) {
            func_02024ce8(p, 59, 86, s * ((s32) (((s64) func_020280ec(p) * 151 + 0x800) >> 12)));
        }
    }
    if (*(u8 *) (p + 0xc5) != 0 && func_02022dd0(p, *(s16 *) (p + 0xf2))) {
        *(u16 *) (p + 0x130) = *(u16 *) (p + 0x130) + 1;
    }
    r = func_0202c4c0(p, (s16) (p2 + 7));
    if (r != 0) {
        return;
    }
    if (func_020351a0(p) == 0) {
        return;
    }
    v                      = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = v;
    if ((u16) ((((u16) v) * 3u) >> 16) == 0) {
        func_0203e2b8(p, (s16) (p2 + 0xf3));
        return;
    }
    func_0203e2b8(p, (s16) (p2 + 0x1ce));
}
