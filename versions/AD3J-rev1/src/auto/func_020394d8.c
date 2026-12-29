/* compiler: 1.2/b56 */
/* func_02039a28 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0214b484;
extern s32 data_0213846c;

void func_020394d8(u8 *p, s32 ch, s16 v, s16 w, s16 p5, u16 p6) {
    u32 iv  = (u32) p + (u32) ch * 2;
    s32 cur = *(s16 *) (iv + 256 + 0x50);
    u16 f;
    u32 uc;

    if (v != cur) {
        goto ne;
    }
    {
        u32 t6                 = p6;
        uc                     = *(u32 *) data_0214b484 * 0x10dcd + 1;
        *(u32 *) data_0214b484 = uc;
        f                      = (u16) (((u32) t6 * (u16) uc) >> 16);
    }
    if (f == 0) {
        goto w_store;
    }
    if (f == 1) {
        goto p5_store;
    }
    return;

w_store:
    *(s16 *) (iv + 256 + 0x50) = w;
    if (ch == 0) {
        goto w_ch0;
    }
    if (ch == 2) {
        goto w_ch2;
    }
    return;
w_ch0:
    *(s16 *) (p + 256 + 0xfc) = w;
    return;
w_ch2:
    if (w >= 20) {
        *(s16 *) (p + 256 + 76) = w;
    }
    return;

p5_store: {
    s32 t5                     = *(volatile s16 *) &p5;
    *(s16 *) (iv + 256 + 0x50) = t5;
    if (ch == 0) {
        goto p_ch0;
    }
    if (ch == 2) {
        goto p_ch2;
    }
    return;
p_ch0:
    *(s16 *) (p + 256 + 0xfc) = t5;
    return;
p_ch2:
    if (t5 >= 20) {
        *(s16 *) (p + 256 + 76) = t5;
    }
    return;
}

ne:
    if (cur != 0) {
        goto dpath;
    }
    *(s16 *) (iv + 256 + 0x50) = v;
    if (ch == 0) {
        goto v_ch0;
    }
    if (ch == 2) {
        goto v_ch2;
    }
    return;
v_ch0:
    *(s16 *) (p + 256 + 0xfc) = v;
    return;
v_ch2:
    if (v >= 20) {
        *(s16 *) (p + 256 + 76) = v;
    }
    return;

dpath: {
    s32 tb;
    u8 *rec;
    s32 bv;
    if (*(s16 *) (iv + 256 + 0x60) == cur) {
        tb  = *(s16 *) ((u8 *) &data_0213846c + ch * 4);
        rec = *(u8 **) (p + 0x74) + tb * 0x24;
        if (rec != 0) {
            if (*(s8 *) (p + ch + 0xd3) > 0) {
                if ((*(s32 *) (rec + 0x20) >> 12) >= *(s16 *) (rec + 24) - 1) {
                    bv = 1;
                    goto jn;
                }
            } else {
                if ((*(s32 *) (rec + 0x20) >> 12) <= 1) {
                    bv = 1;
                    goto jn;
                }
            }
        }
    }
    bv = 0;
jn:
    if (bv == 0) {
        return;
    }
}
    *(s16 *) (p + ch * 2 + 256 + 0x50) = v;
    if (ch == 0) {
        goto d_ch0;
    }
    if (ch == 2) {
        goto d_ch2;
    }
    return;
d_ch0:
    *(s16 *) (p + 256 + 0xfc) = v;
    return;
d_ch2:
    if (v >= 20) {
        *(s16 *) (p + 256 + 76) = v;
    }
    return;
}
