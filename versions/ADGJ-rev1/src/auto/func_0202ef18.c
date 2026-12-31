/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202f238 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xe8];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x8c2];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

static inline void SwapR1(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

u32 func_0202ef18(u8 *param_1, u32 param_2) {
    s32 sVal;
    s32 hVal;
    s32 f;
    s32 act;
    u32 t;
    u32 sel;

    if (*data_02153708 == 0x11 && *(u8 *) (((Obj *) param_1)->unk_9e4 + 0x72) == 4) {
        return 0;
    }
    switch (param_2) {
        case 0:
            t              = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = t;
            sel            = (u16) ((t << 16) >> 30);
            switch (sel) {
                case 0:
                    ((Obj *) param_1)->unk_e8 = 0x225;
                    return 1;
                case 1:
                    ((Obj *) param_1)->unk_e8 = 0x226;
                    return 1;
                case 2:
                case 3:
                    break;
                default:
                    goto ret0;
            }
            ((Obj *) param_1)->unk_e8 = 0x224;
            sVal                      = ((Obj *) param_1)->unk_f0;
            if (sVal < 4) {
                goto a2;
            }
            if (sVal <= 8) {
                f = 1;
                goto j1;
            }
        a2:
            if (sVal == 87) {
                f = 1;
                goto j1;
            }
            hVal = ((Obj *) param_1)->unk_e8;
            if (hVal < 15) {
                goto b2;
            }
            if (hVal <= 75) {
                f = 1;
                goto j1;
            }
        b2:
            if (hVal < 281) {
                goto b3;
            }
            if (hVal <= 316) {
                f = 1;
                goto j1;
            }
        b3:
            f = 0;
        j1:
            if (f != 0) {
                act = 0;
                goto jt;
            }
            hVal = ((Obj *) param_1)->unk_e8;
            if (hVal < 0x477) {
                goto c2;
            }
            if (hVal <= 0x47d) {
                act = 0;
                goto jt;
            }
        c2:
            if (hVal < 0x4c6) {
                goto c3;
            }
            if (hVal <= 0x4c9) {
                act = 0;
                goto jt;
            }
        c3:
            if (sVal == 83) {
                act = 0;
                goto jt;
            }
            if (sVal == 84) {
                act = 0;
                goto jt;
            }
            act = 1;
        jt:
            if (act == 0) {
                goto ret1;
            }
            SwapR1((u8 *) (param_1 + 0xbe), 0);
            ((Obj *) param_1)->unk_120 = 0;
            ((Obj *) param_1)->unk_f0  = 11;
            SwapByte(3, (u8 *) (param_1 + 0xc4));
        ret1:
            return 1;
        case 1:
            ((Obj *) param_1)->unk_e8 = 0x22f;
            return 1;
        case 2:
            ((Obj *) param_1)->unk_e8 = 0x233;
            return 1;
        case 3:
            ((Obj *) param_1)->unk_e8 = 0x236;
            return 1;
        case 4:
            t              = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = t;
            sel            = (u16) ((t << 16) >> 31);
            if (sel == 0) {
                goto c4a;
            }
            if (sel != 1) {
                goto ret0;
            }
            goto c4b;
        c4a:
            ((Obj *) param_1)->unk_e8 = 0x23b;
            return 1;
        c4b:
            ((Obj *) param_1)->unk_e8 = 0x23c;
            return 1;
        case 5:
            ((Obj *) param_1)->unk_e8 = 0x243;
            return 1;
        case 6:
            ((Obj *) param_1)->unk_e8 = 0x244;
            return 1;
        case 7:
            return 0;
        case 8:
            return 0;
        default:
            goto ret0;
    }
ret0:
    return 0;
}
