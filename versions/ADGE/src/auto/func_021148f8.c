/* compiler: 1.2/base */
/* func_020ab2cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;

typedef struct {
    u32 w[3];
} T3;

/* pointer globals are read as a value through their address: one load each */
extern u8 data_0215a064[];
extern u8 data_0215a048[];
extern u8 data_021555f8[];

s32 func_021148f8(s32 param_1, s32 *param_2, s32 *param_3) {
    s32 iv3 = 0;
    s32 lrv;
    s32 p1  = param_1;
    s32 *p2 = param_2;
    s32 *p3 = param_3;
    s32 iv2;
    s32 iv1 = 0;
    s32 lvl;
    s32 cond;
    u8 *b2;
    u8 *tb;
    T3 t;

    b2  = *(u8 **) data_0215a048;
    lrv = ((Obj *) b2)->unk_0c;
    iv2 = *(s16 *) (*(u8 **) data_0215a064 + 122);
    if (iv2 < 0) {
        goto zero;
    }
    tb = *(u8 **) data_021555f8;
    if (((Unk1 *) tb)->unk_20 > iv2) {
        goto valid;
    }
zero:
    iv2 = 0;
    goto join;
valid:
    iv2 = *(s32 *) (tb + iv2 * 4 + 4);
join:
    if (iv2 != 0 && ((Unk2 *) iv2)->unk_90 != 3) {
        t   = *(T3 *) (iv2 + 188);
        iv1 = (lrv + ((Obj *) b2)->unk_10) - t.w[2];
        if (iv1 < 0) {
            iv1 = 0;
        }
    }
    *p3 = iv1;
    if (iv1 >= 0x5a000) {
        lvl = 5;
        goto done;
    }
    if (iv1 >= 0x46000) {
        lvl = 4;
        goto done;
    }
    if (iv1 >= 0x32000) {
        lvl = 3;
        goto done;
    }
    if (iv1 >= 0x1e000) {
        lvl = 2;
        goto done;
    }
    if (iv1 >= 0xa000) {
        lvl = 1;
        goto done;
    }
    lvl = 0;
done:
    if (lvl > 0) {
        cond = 0;
        if (p1 >= 2) {
            cond = 1;
        }
        iv3 = (s16) (cond + ((lvl - 1) * 2 + 1));
    }
    *p2 = lvl;
    return iv3;
}
