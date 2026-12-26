/* compiler: 1.2/b56 */
/* func_02039a28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
    u8 unk_1a[0x6];
    s32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u8 *unk_74;
    u8 unk_78[0xd0];
    s16 unk_148;
    u8 unk_14a[0x2];
    s16 unk_14c;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0xe];
    s16 unk_162;
} Obj;

extern s32 data_0214da84;
extern s32 data_02139b78;

void func_02039708(Unk1 *p, s32 ch, s16 v, s16 w, s16 p5, u16 p6) {
    Obj *iv  = (Obj *) ((u32) (u8 *) p + (u32) ch * 2);
    s32 cur = iv->unk_152;
    u16 f;
    u32 uc;

    if (v != cur) {
        goto ne;
    }
    {
        u32 t6                 = p6;
        uc                     = *(u32 *) data_0214da84 * 0x10dcd + 1;
        *(u32 *) data_0214da84 = uc;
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
    iv->unk_152 = w;
    if (ch == 0) {
        goto w_ch0;
    }
    if (ch == 2) {
        goto w_ch2;
    }
    return;
w_ch0:
    p->unk_148 = w;
    return;
w_ch2:
    if (w >= 20) {
        p->unk_14c = w;
    }
    return;

p5_store: {
    s32 t5                   = *(s16 *) &p5;
    iv->unk_152 = t5;
    if (ch == 0) {
        goto p_ch0;
    }
    if (ch == 2) {
        goto p_ch2;
    }
    return;
p_ch0:
    p->unk_148 = t5;
    return;
p_ch2:
    if (t5 >= 20) {
        p->unk_14c = t5;
    }
    return;
}

ne:
    if (cur != 0) {
        goto dpath;
    }
    iv->unk_152 = v;
    if (ch == 0) {
        goto v_ch0;
    }
    if (ch == 2) {
        goto v_ch2;
    }
    return;
v_ch0:
    p->unk_148 = v;
    return;
v_ch2:
    if (v >= 20) {
        p->unk_14c = v;
    }
    return;

dpath: {
    s32 tb;
    Unk2 *rec;
    s32 bv;
    if (iv->unk_162 == cur) {
        tb  = *(s16 *) ((u8 *) &data_02139b78 + ch * 4);
        rec = (Unk2 *) (p->unk_74 + tb * 36);
        if ((u8 *) rec != 0) {
            if (*(s8 *) ((u8 *) p + ch + 190) > 0) {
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
    *(s16 *) ((u8 *) p + ch * 2 + 256 + 82) = v;
    if (ch == 0) {
        goto d_ch0;
    }
    if (ch == 2) {
        goto d_ch2;
    }
    return;
d_ch0:
    p->unk_148 = v;
    return;
d_ch2:
    if (v >= 20) {
        p->unk_14c = v;
    }
    return;
}
