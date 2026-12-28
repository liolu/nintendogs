/* compiler: 1.2/base */
/* func_02014db4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;

extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern s32 func_02032064(u8 *p, u32 a, u32 b);
extern s32 func_020362b0(u8 *p, u32 a);
extern void func_020392e8(u8 *p, u32 a);
extern s32 func_020318b8(u8 *p, u32 a);
extern void func_02031880(u8 *p, u32 a, u32 b);
extern void func_02047c30(u8 *p, u32 a);

void func_0201e730(u8 *p, s32 p2) {
    u8 *iv;
    s32 r;
    s32 bv;
    u32 v;
    s32 t;

    *(u16 *) (p + 0x116) = *(u16 *) (p + 0x116) + 1;
    iv                   = func_0203e8b8(p);
    if (iv == 0) {
        goto Jzero;
    }
    func_02047bf8(p, 2, 1);
    switch (*(s16 *) (iv + 0x90)) {
        case 4:
            if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                *(u32 *) (p + 0x188) = 1;
            }
            break;
        case 7:
            if (*(s8 *) (p + 0xa4) != 5 && *(s8 *) (p + 0xa4) != 4) {
                *(u32 *) (p + 0x188) = 8;
            }
            break;
    }
    r = func_ov002_02192cd8(p);
    goto J94;
Jzero:
    r = 0;
J94:
    if (r != 0) {
        bv = 1;
        goto Jd8;
    }
    r = func_02032064(p, p2, 0);
    if (r != 0) {
        bv = 1;
        goto Jd8;
    }
    bv = (func_020362b0(p, (s16) p2) != 0);
Jd8:
    if (bv) {
        *(u16 *) (p + 0x116) = 0;
        return;
    }
    if (*(u16 *) (p + 0x10a) > 300) {
        v              = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = v;
        if ((u16) ((((u32) (u16) v) * 100) >> 16) == 0) {
            func_020392e8(p, (s16) p2);
            return;
        }
    }
    t = func_020318b8(p, 0);
    if (*(u16 *) (p + 0x116) <= ((10000 - t) >> 2)) {
        return;
    }
    *(u16 *) (p + 0x116) = 0;
    func_02031880(p, 0, 10000);
    func_02047c30(p, (s16) (p2 + 0x4c));
}
