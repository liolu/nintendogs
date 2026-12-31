/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c9bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk6;

typedef struct {
    u8 pad_0[0x54];
    s32 unk_54;
    u8 pad_58[0x8];
    s32 unk_60;
    u8 pad_64[0x8];
    s32 unk_6c;
} Unk5;

typedef struct {
    u8 pad_0[0x1c];
    u8 *unk_1c;
    u8 pad_20[0x64];
    u16 unk_84;
    u8 pad_86[0x2];
    s16 unk_88;
    u8 pad_8a[0x2];
} Unk4;

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Unk3;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
    u8 pad_7c[0x8];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x5d];
    u16 unk_0a;
    u8 pad_10c[0x1c];
    u16 unk_128;
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x8];
    u16 unk_136;
    u8 pad_138[0x350];
    s32 unk_488;
} Obj;

typedef struct {
    s32 v[3];
} Vec3;

extern s32 func_ov004_02163140(u8 *item, s32 *out);
extern void func_02027180(u8 *p, s32 *out, s32 n);
extern s32 func_020280f8(u8 *p);
extern void func_0200b598(s32 *a, s32 *b, s32 *c, s32 *d, s32 *e);
extern s32 func_0200b7f4(s32 *a, s32 *b, s32 *c);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern void func_01ff89d0(s32 *a);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, u8 *d);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02027ea8(u8 *p, s32 a, s32 b);
extern void func_02027b00(u8 *p, s32 a);

void func_ov004_0215aa64(u8 *param_1) {
    s32 vA[3];
    s32 vB[3];
    s32 vD[3];
    s32 vE[3];
    s32 vF[3];
    s32 g64[12];
    s32 h112[12];
    s32 c160[3];
    s32 c172[3];
    s32 idx;
    s32 done;
    s32 state;
    s32 b, a, t, thr, v, n, ok, iv5;
    s32 zero;
    u32 cnt;
    s32 y1, x1, x2, y2;
    u8 *it1;
    u8 *item;
    u8 *d;
    u8 *dp;

    done  = 0;
    state = ((Obj *) param_1)->unk_488;
    if (((Obj *) param_1)->unk_0a < 3) {
        done = 1;
        goto tail;
    }
    dp  = data_02153720;
    idx = ((Unk1 *) dp)->unk_7a;
    if (idx < 0 || ((Unk2 *) data_02156080)->unk_20 <= idx) {
        it1 = 0;
    } else {
        it1 = *(u8 **) (data_02156080 + idx * 4 + 4);
    }
    if (it1 != 0) {
        if (((Unk3 *) it1)->unk_96 == 8) {
            ok = 1;
            goto okj;
        }
    }
    ok = 0;
okj:
    if (!ok) {
        goto tail;
    }
    if (!(((Unk1 *) dp)->unk_84 & 1)) {
        goto tail;
    }
    if (idx < 0 || ((Unk2 *) data_02156080)->unk_20 <= idx) {
        item = 0;
    } else {
        item = *(u8 **) (data_02156080 + idx * 4 + 4);
    }
    if (item == 0) {
        goto tail;
    }
    if (!func_ov004_02163140(item, vE)) {
        goto tail;
    }
    func_02027180(param_1, g64, 2);
    func_02027180(param_1, h112, 4);
    c160[0]      = g64[9];
    c160[1]      = g64[10];
    c160[2]      = g64[11];
    c172[0]      = h112[9];
    c172[1]      = h112[10];
    c172[2]      = h112[11];
    *(Vec3 *) vA = *(Vec3 *) (((Unk4 *) data_02153720)->unk_1c + 0x30);
    vB[0]        = ((Unk5 *) data_02150330)->unk_54;
    vB[1]        = ((Unk5 *) data_02150330)->unk_60;
    vB[2]        = ((Unk5 *) data_02150330)->unk_6c;
    func_0200b598(vF, vA, vE, c160, vB);
    b   = func_020280f8(param_1);
    a   = func_020280f8(param_1);
    iv5 = func_0200b7f4(c172, vE, vF);
    t   = (s32) ((((s64) a * b) + 0x800) >> 12);
    thr = (s32) (((((s64) t) * 0x2008) + 0x800) >> 12);
    if (iv5 >= thr) {
        goto tail;
    }
    func_02069634(vF, c160, vD);
    n = func_020280f8(param_1);
    v = (s32) ((((s64) n) * -512 + 0x800) >> 12);
    if (vD[0] > v) {
        vD[0] = v;
    }
    func_01ff89d0(vD);
    n = func_020280f8(param_1);
    func_01ff832c(n << 1, vD, c160, param_1 + 0x414);
    if (((Unk4 *) data_02153720)->unk_88 > 30) {
        ((Obj *) param_1)->unk_488 = 2;
        zero                       = 0;
        ((Obj *) param_1)->unk_ac  = (u8) zero;
        func_0203e280(param_1, zero, 0x1c3);
        done = 1;
        goto tail;
    } else if (((Unk4 *) data_02153720)->unk_88 > -20) {
        ((Obj *) param_1)->unk_488 = 1;
        if (state <= 1) {
            zero                      = 0;
            ((Obj *) param_1)->unk_ac = (u8) zero;
            func_0203e280(param_1, zero, 0x1c2);
            done = 1;
        }
        goto tail;
    } else {
        done                        = 0;
        ((Obj *) param_1)->unk_488  = done;
        ((Obj *) param_1)->unk_ac   = 5;
        *(Vec3 *) (param_1 + 0x3d8) = *(Vec3 *) vE;
        func_0203e280(param_1, done, 45);
        done = 1;
    }

tail:
    d = data_02153720;
    if (((Unk6 *) d)->unk_84 & 1) {
        x1 = ((Unk6 *) d)->unk_98;
        y1 = ((Unk6 *) d)->unk_94;
        if (x1 <= 0) {
            x1 = -x1;
        }
        if (y1 <= 0) {
            y1 = -y1;
        }
        if (y1 + x1 > 10) {
            func_02027ea8(param_1, 1, 30);
        } else {
            ((Obj *) param_1)->unk_136 += 1;
            cnt = ((Obj *) param_1)->unk_136;
            if (cnt >= 60) {
                ((Obj *) param_1)->unk_136 = 0;
                func_02027b00(param_1, -20);
            }
            func_02027ea8(param_1, 1, -10);
        }
    }
    if (!(((Unk4 *) data_02153720)->unk_84 & 1)) {
        ((Obj *) param_1)->unk_128 += 1;
    } else {
        ((Obj *) param_1)->unk_128 = 0;
    }
    ((Obj *) param_1)->unk_12a = 0;
    d                          = data_02153720;
    x2                         = ((Unk6 *) d)->unk_98;
    y2                         = ((Unk6 *) d)->unk_94;
    if (x2 <= 0) {
        x2 = -x2;
    }
    if (y2 <= 0) {
        y2 = -y2;
    }
    if (y2 + x2 > 2) {
        ((Obj *) param_1)->unk_12c = 12;
    } else if (((Obj *) param_1)->unk_12c != 0) {
        ((Obj *) param_1)->unk_12c -= 1;
    }
    if (done) {
        return;
    }
    switch (state) {
        case 0:
            func_0203e2b8(param_1, 0x458);
            return;
        case 1:
            func_0203e2b8(param_1, 0x45a);
            return;
        case 2:
            func_0203e2b8(param_1, 0x457);
            return;
    }
}
