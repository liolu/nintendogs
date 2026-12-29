/* compiler: 1.2/base */
/* func_ov003_0218c1a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;
extern u32 *data_0214b484;
extern void func_02027ff4(u8 *p, u32 a, s32 b);
extern void func_02027b00(u8 *p, s32 a);
extern void func_02027ea8(u8 *p, u32 a, s32 b);
extern void func_02022154(u8 *p, s8 a, u32 b, u32 c, u32 d);

void func_ov002_02187f44(u8 *p, u32 p2) {
    u8 *o;
    s32 b;
    s32 a;
    u32 v;

    if (((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15) {
        return;
    }
    o = data_02153720;
    if ((*(u16 *) (o + 0x84) & 1) == 0) {
        return;
    }
    a = *(s32 *) (o + 0x98);
    b = *(s32 *) (o + 0x94);
    if (a <= 0) {
        a = -a;
    }
    if (b <= 0) {
        b = -b;
    }
    if (b + a > 10) {
        *(u16 *) (p + 0x132) = *(u16 *) (p + 0x132) + 1;
        if (*(u16 *) (p + 0x132) >= 600) {
            *(u16 *) (p + 0x132) = 0;
            func_02027ff4(p, 0, 25);
            func_02027ff4(p, 1, 25);
            func_02027ff4(p, 3, -25);
            func_02027ff4(p, 4, -25);
        }
        func_02027ea8(p, 1, 30);
        func_02027ea8(p, 2, -3);
        return;
    }
    *(u16 *) (p + 0x136) = *(u16 *) (p + 0x136) + 1;
    if (*(u16 *) (p + 0x136) >= 60) {
        *(u16 *) (p + 0x136) = 0;
        func_02027b00(p, -20);
    }
    *(u16 *) (p + 0x132) = *(u16 *) (p + 0x132) + 1;
    if (*(u16 *) (p + 0x132) >= 600) {
        *(u16 *) (p + 0x132) = 0;
        func_02027ff4(p, 0, -25);
        func_02027ff4(p, 1, -25);
        func_02027ff4(p, 2, 25);
        func_02027ff4(p, 3, 25);
        func_02027ff4(p, 4, 25);
        v              = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = v;
        func_02022154(p, *(s8 *) (p + 0x88), p2, 20, (u16) (((u32) (u16) v * 10u) >> 16) == 0);
    }
    func_02027ea8(p, 1, -10);
    func_02027ea8(p, 5, -10);
    func_02027ea8(p, 2, 1);
}
