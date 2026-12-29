/* compiler: 1.2/base */
/* func_ov003_02185644 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;

extern void func_02038c38(u8 *p);
extern void func_02038b48(u8 *p);
extern s32 func_02031a64(u8 *p);
extern s32 func_0202e660(u8 *p, u32 a, u32 b, s32 c);
extern s32 func_0202c748(u8 *p, s32 a);
extern s32 func_02035e38(u8 *p, s32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_02047c30(u8 *p, u32 a);

void func_ov002_021801a0(u8 *p, s32 p2) {
    s16 s;
    s32 r;
    u32 v;

    s = (p2 == 1) ? -1 : 1;
    if (p2 == 0) {
        func_02038c38(p);
    } else {
        func_02038b48(p);
    }
    r = func_0202e660(p, 8, 35, s * ((s32) (((s64) func_02031a64(p) * 151 + 0x800) >> 12)));
    if (r == 0) {
        r = func_0202e660(p, 35, 59, s * ((s32) (((s64) func_02031a64(p) * 54 + 0x800) >> 12)));
        if (r == 0) {
            func_0202e660(p, 59, 86, s * ((s32) (((s64) func_02031a64(p) * 151 + 0x800) >> 12)));
        }
    }
    if (*(u8 *) (p + 0xc5) != 0 && func_0202c748(p, *(s16 *) (p + 0xf2))) {
        *(u16 *) (p + 0x130) = *(u16 *) (p + 0x130) + 1;
    }
    r = func_02035e38(p, (s16) (p2 + 7));
    if (r != 0) {
        return;
    }
    if (func_0203eb18(p) == 0) {
        return;
    }
    v                      = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = v;
    if ((u16) ((((u16) v) * 3u) >> 16) == 0) {
        func_02047c30(p, (s16) (p2 + 0xf3));
        return;
    }
    func_02047c30(p, (s16) (p2 + 0x1ce));
}
