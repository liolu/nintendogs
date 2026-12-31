/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020397e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x18];
    s16 unk_18;
    u8 pad_1a[0x6];
    s32 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0x74];
    u8 *unk_74;
    u8 pad_78[0x88];
    s16 unk_100;
    u8 pad_102[0x1];
    s16 x1;
} Unk1;

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    u8 pad_152[0xe];
    s16 unk_160;
    u8 pad_162[0x2];
} Obj;

extern s32 data_0214a674;
extern s32 data_021376d8;

void func_02042e50(Unk1 *p, s32 ch, s16 v, s16 w, s16 p5, u16 p6) {
    Obj *iv = (Obj *) ((u32) (u8 *) p + (u32) ch * 2);
    s32 cur = iv->unk_150;
    u16 f;
    u32 uc;

    if (v != cur) {
        goto ne;
    }
    {
        u32 t6                 = p6;
        uc                     = *(u32 *) data_0214a674 * 0x10dcd + 1;
        *(u32 *) data_0214a674 = uc;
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
    iv->unk_150 = w;
    if (ch == 0) {
        goto w_ch0;
    }
    if (ch == 2) {
        goto w_ch2;
    }
    return;
w_ch0:
    *(s16 *) ((u8 *) p + 0xfc) = w;
    return;
w_ch2:
    if (w >= 20) {
        p->unk_100 = w;
    }
    return;

p5_store: {
    s16 t5      = *(s16 *) &p5;
    iv->unk_150 = t5;
    if (ch == 0) {
        goto p_ch0;
    }
    if (ch == 2) {
        goto p_ch2;
    }
    return;
p_ch0:
    *(s16 *) ((u8 *) p + 0xfc) = t5;
    return;
p_ch2:
    if (t5 >= 20) {
        p->unk_100 = t5;
    }
    return;
}

ne:
    if (cur != 0) {
        goto dpath;
    }
    iv->unk_150 = v;
    if (ch == 0) {
        goto v_ch0;
    }
    if (ch == 2) {
        goto v_ch2;
    }
    return;
v_ch0:
    *(s16 *) ((u8 *) p + 0xfc) = v;
    return;
v_ch2:
    if (v >= 20) {
        p->unk_100 = v;
    }
    return;

dpath: {
    s32 tb;
    Unk2 *rec;
    s32 bv;
    if (iv->unk_160 == cur) {
        tb  = *(s16 *) ((u8 *) &data_021376d8 + ch * 4);
        rec = (Unk2 *) (p->unk_74 + tb * 36);
        if ((u8 *) rec != 0) {
            if (*(s8 *) ((u8 *) p + ch + 0xd3) > 0) {
                if ((rec->unk_20 >> 12) >= rec->unk_18 - 1) {
                    bv = 1;
                    goto jn;
                }
            } else {
                if ((rec->unk_20 >> 12) <= 1) {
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
    *(s16 *) ((u8 *) p + ch * 2 + 256 + 80) = v;
    if (ch == 0) {
        goto d_ch0;
    }
    if (ch == 2) {
        goto d_ch2;
    }
    return;
d_ch0:
    *(s16 *) ((u8 *) p + 0xfc) = v;
    return;
d_ch2:
    if (v >= 20) {
        p->unk_100 = v;
    }
    return;
}
