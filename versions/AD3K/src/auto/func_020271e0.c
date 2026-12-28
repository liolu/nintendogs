/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_02027500 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk3;

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    u16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u16 unk_f2;
    u8 unk_f4[0x1e];
    u16 unk_112;
} Unk1;

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

static inline u32 InRange(u8 *p) {
    u32 r = 0;
    s32 v = ((Obj *) p)->unk_f0;
    if (v > 12 && v < 111) {
        r = 1;
    }
    return r;
}

extern s32 func_020bd214(void);
extern void func_020bcedc(u32 a, u32 b);
extern u8 *func_020bd48c(void);

typedef struct {
    u32 lo;
    u32 hi;
} LoHi;
typedef union {
    u64 v;
    LoHi p;
} R64;

s32 func_020271e0(u8 *param_1, u32 param_2, s32 param_3) {
    s32 n;
    s32 r5;
    s32 cls;
    u32 uVar5;

    if (((Unk1 *) param_1)->unk_112 != 0) {
        return 0;
    }
    n = ((Unk1 *) param_1)->unk_f0;
    switch (n) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 9:
            goto L1f4;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
        case 11:
            goto L84;
        case 111:
            return 0;
        default:
            goto L1f4;
    }

L84:
    cls = ((Unk1 *) param_1)->unk_88;
    r5  = 1;
    if (cls == func_020bd214()) {
        goto K84;
    }
    if (cls != ((Unk2 *) data_02151e84)->unk_07) {
        r5 = 0;
    }
K84:
    if (r5 == 0) {
        goto L178;
    }
    switch (param_2) {
        case 0:
        case 3:
        default:
            goto C5;
        case 1:
            goto C1;
        case 2:
            goto C9;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            goto C13;
    }
C5:
    func_020bcedc(5, cls);
    goto L13c;
C1:
    if (((Unk1 *) param_1)->unk_f2 != 0x1c) {
        goto C7;
    }
    func_020bcedc(11, cls);
    goto L13c;
C7:
    func_020bcedc(7, cls);
    goto L13c;
C9:
    func_020bcedc(9, cls);
    goto L13c;
C13:
    func_020bcedc(13, cls);
L13c:
    if (((Unk1 *) param_1)->unk_88 != ((Unk2 *) data_02151e84)->unk_07) {
        goto L168;
    }
    uVar5                    = (u32) func_020bd48c() + 0x88;
    ((Unk3 *) uVar5)->unk_6c = 1;
    goto L178;
L168:
    uVar5                    = (u32) func_020bd48c() + 0x88;
    ((Unk3 *) uVar5)->unk_6c = 0;

L178:
    if (param_3 == 0) {
        goto L1e8;
    }
    switch (param_2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            goto L1dc;
        case 5:
            goto S5;
        case 6:
            goto S6;
        case 7:
            goto S7;
        case 8:
            goto S8;
        default:
            goto L1dc;
    }
S6:
    ((Unk1 *) param_1)->unk_ea = 0x243;
    goto L1dc;
S5:
    ((Unk1 *) param_1)->unk_ea = 0x244;
    goto L1dc;
S8:
    ((Unk1 *) param_1)->unk_ea = 0x247;
    goto L1dc;
S7:
    ((Unk1 *) param_1)->unk_ea = 0x248;
L1dc:
    return 1;
L1e8:
    return 0;

L1f4:
    if (InRange(param_1) == 0) {
        goto L290;
    }
    if (param_3 == 0) {
        goto L284;
    }
    switch (param_2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            goto L278;
        case 5:
            goto T5;
        case 6:
            goto T6;
        case 7:
            goto T7;
        case 8:
            goto T8;
        default:
            goto L278;
    }
T6:
    ((Unk1 *) param_1)->unk_ea = 0x243;
    goto L278;
T5:
    ((Unk1 *) param_1)->unk_ea = 0x244;
    goto L278;
T8:
    ((Unk1 *) param_1)->unk_ea = 0x247;
    goto L278;
T7:
    ((Unk1 *) param_1)->unk_ea = 0x248;
L278:
    return 1;
L284:
    return 0;

L290:
    param_1[0xa8]               = 0;
    ((Unk1 *) param_1)->unk_112 = 0;
    ((Unk1 *) param_1)->unk_f0  = 0x6f;
    param_1[0xa5]               = 0;
    param_1[0xa3]               = 0;
    return 0;
}
