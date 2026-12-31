/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02044698 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x6];
    s16 unk_98;
} Unk5;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk4;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
} Unk3;

typedef struct {
    u8 pad_0[0x24];
    s16 unk_24;
} Unk2;

typedef struct {
    u8 pad_0[0x18];
    s16 unk_18;
    u8 pad_1a[0x4];
    s16 unk_1e;
    s16 unk_20;
    u8 pad_22[0x2];
    s16 unk_24;
    u8 pad_26[0x626];
    u16 unk_64c;
    u16 unk_64e;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x2];
    u8 unk_8b;
    u8 pad_8c[0x18];
    s8 unk_a4;
    u8 pad_a5[0x19];
    u8 unk_be;
    u8 pad_bf[0x5];
    u8 unk_c4;
    u8 pad_c5[0x8];
    u8 unk_cd;
    u8 pad_ce[0x1a];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x1e];
    u16 unk_110;
    u16 unk_112;
    u8 pad_114[0xa];
    s16 unk_11e;
    u16 unk_120;
    u8 pad_122[0x24];
    s16 unk_146;
    u8 pad_148[0x154];
    s32 unk_29c;
    u8 pad_2a0[0x744];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

typedef volatile s8 vs8;

extern u32 *data_0214a674;
extern u8 *data_021554c8;
extern u8 *data_0214b68c;
extern u8 *data_021554b0;
extern u16 data_0213771c[];

extern void func_02012d04(u8 *p, s32 a, s32 b, s32 c, s32 d);
extern void func_02012b70(u8 *p, s32 a, s32 b);
extern void func_02102f70(s32 a);
extern void func_020475f0(u8 *p, s32 a);
extern void func_020474d0(u8 *p);

void func_02044138(u8 *p) {
    s32 s, v, k, t, e, s240, s234, cr, f;
    u16 nv;
    u8 *o;

    if (((Obj *) p)->unk_11e > 0) {
        ((Obj *) p)->unk_11e = ((Obj *) p)->unk_11e - 1;
        if (((Obj *) p)->unk_11e == 18) {
            func_02012d04(p, 0x6e, 5, 0, 0);
        } else if (((Obj *) p)->unk_11e == 0) {
            func_02012b70(p, 0x6e, 5);
        }
    }
    if (((Obj *) p)->unk_146 == 10) {
        ((Obj *) p)->unk_110 = ((Obj *) p)->unk_110 + 1;
        if (((Obj *) p)->unk_110 >= 60) {
            ((Obj *) p)->unk_110 = 0;
            ((Obj *) p)->unk_8b  = 1;
            o                    = ((Obj *) p)->unk_9e4;
            nv                   = (u16) (((Unk1 *) o)->unk_64e + 1);
            if (nv < 10000) {
                ((Unk1 *) o)->unk_64e = nv;
            } else {
                ((Unk1 *) o)->unk_64e = 10000;
            }
            if ((s8) * ((u8 *) data_0214a674 + ((Obj *) p)->unk_88 + 25) == 0) {
                func_02102f70(1);
            }
            ((Obj *) p)->unk_8b   = 1;
            o                     = ((Obj *) p)->unk_9e4;
            ((Unk1 *) o)->unk_64c = ((Unk1 *) o)->unk_64c + 1;
            if (((Unk1 *) o)->unk_64c > 59999) {
                ((Unk1 *) o)->unk_64c = 59999;
            }
            func_020475f0(p, 0);
        }
    }
    if (((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15) == 0) {
        func_020474d0(p);
    } else {
        o                   = ((Obj *) p)->unk_9e4;
        s                   = (s16) (((Unk1 *) o)->unk_24 + 4);
        ((Obj *) p)->unk_8b = 1;
        if (s < 0) {
            s = 0;
        }
        if (s > 10000) {
            s = 10000;
        }
        *(s16 *) (((Obj *) p)->unk_9e4 + 0x24) = (s16) s;
    }
    o = ((Obj *) p)->unk_9e4;
    if (((Unk1 *) o)->unk_1e >= 10000) {
        f = 1;
        goto fl;
    }
    f = ((Unk1 *) o)->unk_20 >= 10000;
fl:
    if (f) {
        s                   = (s16) (((Unk1 *) o)->unk_18 - 10);
        ((Obj *) p)->unk_8b = 1;
        if (s < 0) {
            s = 0;
        }
        if (s > 10000) {
            s = 10000;
        }
        *(s16 *) (((Obj *) p)->unk_9e4 + 0x18) = (s16) s;
    }
    if (((Obj *) p)->unk_112 != 0) {
        ((Obj *) p)->unk_112 = ((Obj *) p)->unk_112 - 1;
        if (((Obj *) p)->unk_112 == 0) {
            ((Obj *) p)->unk_8b                    = 1;
            *(u16 *) (((Obj *) p)->unk_9e4 + 0x1c) = 0;
        }
    }
    v                    = (s32) (*data_0214a674 * 0x10dcd + 1);
    *data_0214a674       = (u32) v;
    ((Obj *) p)->unk_29c = ((s32) (((s64) ((s16) (u16) (v & 0xfff)) * (0x10000) + 0x800) >> 12));
    k                    = 0;
    if (((Obj *) p)->unk_f0 != 111) {
        return;
    }
    if (((Obj *) p)->unk_a4 != 3) {
        return;
    }
    if (*(u16 *) data_021554b0 != 0) {
        return;
    }
    {
        s32 idx  = *(s8 *) (0xa6 + p);
        u8 *ob   = ((Obj *) p)->unk_9e4;
        s32 ob24 = ((Unk2 *) ob)->unk_24;
        s32 tb   = data_0213771c[idx];
        if (ob24 > tb + 420) {
            s                  = (s16) (tb - 1200);
            *(u8 *) (0x8b + p) = 1;
            if (s < 0) {
                s = 0;
            }
            if (s > 10000) {
                s = 10000;
            }
            *(s16 *) (*(u8 **) (0x9e4 + p) + 0x24) = s;
        } else if (ob24 > 360 + tb) {
            switch (*(vs8 *) (0xa6 + p)) {
                case 1:
                case 2:
                case 3:
                    k = 15;
                    break;
                case 0:
                    k = 30;
                    break;
                default:
                    k = 60;
                    break;
                case 4:
                    k = 45;
                    break;
            }
        } else if (ob24 > 240 + tb) {
            switch (*(vs8 *) ((int) p + 0xa6)) {
                case 1:
                case 2:
                case 3:
                    k = 60;
                    break;
                case 0:
                    k = 120;
                    break;
                default:
                    k = 240;
                    break;
                case 4:
                    break;
            }
        }
    }
    if (k == 0) {
        return;
    }
    v              = (s32) (*data_0214a674 * 0x10dcd + 1);
    *data_0214a674 = (u32) v;
    t              = (s32) (u16) (((u32) k * (u32) (u16) v) >> 16);
    if (t != 0) {
        return;
    }
    s = ((Unk3 *) data_021554c8)->unk_7a;
    if (s < 0) {
        goto e0;
    }
    if (((Unk4 *) data_0214b68c)->unk_20 > s) {
        goto eload;
    }
e0:
    e = 0;
    goto eend;
eload:
    e = *(s32 *) (data_0214b68c + s * 4 + 4);
eend:
    if (e != 0 && (u16) (s16) (((Unk5 *) e)->unk_90 - 4) <= 1 && ((Obj *) p)->unk_88 == ((Unk5 *) e)->unk_98) {
        ((Obj *) p)->unk_cd = 2;
        s240                = ((Obj *) p)->unk_f0;
        if (s240 >= 4 && s240 <= 8) {
            cr = 1;
            goto c1t;
        }
        if (s240 == 87) {
            cr = 1;
            goto c1t;
        }
        s234 = ((Obj *) p)->unk_e8;
        if (s234 >= 15 && s234 <= 75) {
            cr = 1;
            goto c1t;
        }
        if (s234 >= 0x119 && s234 <= 316) {
            cr = 1;
            goto c1t;
        }
        cr = 0;
    c1t:
        if (cr != 0) {
            cr = 0;
            goto c1e;
        }
        s234 = ((Obj *) p)->unk_e8;
        if (s234 >= 0x477 && s234 <= 0x47d) {
            cr = 0;
            goto c1e;
        }
        if (s234 >= 0x4c6 && s234 <= 0x4c9) {
            cr = 0;
            goto c1e;
        }
        if (s240 == 83) {
            cr = 0;
            goto c1e;
        }
        if (s240 == 84) {
            cr = 0;
        } else {
            cr = 1;
        }
    c1e:
        if (cr == 0) {
            return;
        }
        ((Obj *) p)->unk_be  = 1;
        ((Obj *) p)->unk_120 = 0;
        ((Obj *) p)->unk_f0  = 3;
        ((Obj *) p)->unk_c4  = 0;
        return;
    }
    {
        s32 cr2, s240b, s234b;
        ((Obj *) p)->unk_cd = 1;
        s240b               = ((Obj *) p)->unk_f0;
        if (s240b >= 4 && s240b <= 8) {
            cr2 = 1;
            goto c2t;
        }
        if (s240b == 87) {
            cr2 = 1;
            goto c2t;
        }
        s234b = ((Obj *) p)->unk_e8;
        if (s234b >= 15 && s234b <= 75) {
            cr2 = 1;
            goto c2t;
        }
        if (s234b >= 0x119 && s234b <= 316) {
            cr2 = 1;
            goto c2t;
        }
        cr2 = 0;
    c2t:
        if (cr2 != 0) {
            cr2 = 0;
            goto c2e;
        }
        s234b = ((Obj *) p)->unk_e8;
        if (s234b >= 0x477 && s234b <= 0x47d) {
            cr2 = 0;
            goto c2e;
        }
        if (s234b >= 0x4c6 && s234b <= 0x4c9) {
            cr2 = 0;
            goto c2e;
        }
        if (s240b == 83) {
            cr2 = 0;
            goto c2e;
        }
        if (s240b == 84) {
            cr2 = 0;
        } else {
            cr2 = 1;
        }
    c2e:
        if (cr2 == 0) {
            return;
        }
        ((Obj *) p)->unk_be  = 1;
        ((Obj *) p)->unk_120 = 0;
        ((Obj *) p)->unk_f0  = 1;
        ((Obj *) p)->unk_c4  = 0;
        return;
    }
}
