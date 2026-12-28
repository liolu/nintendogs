/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    s8 unk_a1;
    u8 unk_a2[0x58];
    s16 unk_fa;
    u8 unk_fc[0x170];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 unk_278[0x1ec];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Obj;

typedef struct V {
    s32 x;
    s32 y;
    s32 z;
} V;

typedef struct M {
    u8 p0[0x4c];
    V m[3];
} M;

typedef struct A {
    u8 p0[0x1c];
    u8 *f1c;
} A;

void func_01ffdde8(s32, V *, V *, V *);
s32 func_02063614(V *, V *);
void func_02063658(V *, V *, V *);
s32 func_02005008(V *, V *);
s32 func_02021d10(void *, void *);
s32 func_020231f4(void *);
s32 func_02023aa0(void *, s32, s32);
void func_0202ae4c(void *);
void func_02030b70(void *);
void func_020313c8(void *);
s32 func_0203159c(void *);
s32 func_02031698(void *, void *);
s32 func_020309fc(void *, void *);
void func_020344fc(void *);
void func_02032520(void *, s32);
void func_020399d8(void *, s32);
s32 func_020c2ffc(void *);
void func_ov003_0219d26c(void *);
extern A *data_0215ca54;
extern M data_02155668;
extern u16 *data_0215ca3c;

static inline s32 pred(u8 *t) {
    if (((Obj *) t)->unk_90 == 0 || ((Obj *) t)->unk_90 == 2) {
        return 1;
    }
    if (((Obj *) t)->unk_94 == 0x35 && func_020c2ffc(t) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_02199ac4(u8 *arg0) {
    s32 f1;
    s32 f2;
    u8 *t;
    s32 res;
    V tgt;
    V a;
    V b;
    V pos;
    V diff;
    V o1;
    V o2;
    V s54;
    V s60;
    V w;
    s32 c4;
    s32 c5;
    s32 dx;
    s32 dz;
    s32 d2;

    f1 = 0;
    f2 = 0;
    func_02030b70(arg0);
    t = (u8 *) func_0203159c(arg0);
    if (t != 0) {
        pos = *(V *) (arg0 + 0x2a0);
        tgt = *(V *) (data_0215ca54->f1c + 0x30);
        a.x = data_02155668.m[0].x;
        a.y = data_02155668.m[1].x;
        a.z = data_02155668.m[2].x;
        b.x = data_02155668.m[0].z;
        b.y = data_02155668.m[1].z;
        b.z = data_02155668.m[2].z;
        func_01ffdde8(0x3000, &a, &b, &o1);
        func_01ffdde8(-0x3000, &a, &b, &o2);
        func_02063658(&pos, &tgt, &diff);
        c4 = func_02063614(&diff, &o1);
        c5 = func_02063614(&diff, &o2);
        if (c4 > 0) {
            func_01ffdde8(-c4, &o1, &pos, &pos);
        }
        if (c5 > 0) {
            func_01ffdde8(-c5, &o2, &pos, &pos);
        }
        dx = pos.x - tgt.x;
        dz = pos.z - tgt.z;
        d2 = (s32) ((((s64) dx * dx) + 0x800) >> 12) + (s32) ((((s64) dz * dz) + 0x800) >> 12);
        if (d2 < 0xE1000 - func_020231f4(arg0) * 50) {
            ((Unk1 *) arg0)->unk_26c = pos.x + dx;
            ((Unk1 *) arg0)->unk_270 = 0;
            ((Unk1 *) arg0)->unk_274 = pos.z + dz;
            func_020344fc(arg0);
        } else if (d2 > 0xE1000 + func_020231f4(arg0) * 50) {
            *(V *) (arg0 + 0x26c) = tgt;
            func_020344fc(arg0);
        } else {
            *(V *) (arg0 + 0x26c) = pos;
            *(V *) (arg0 + 0x278) = tgt;
        }
        func_02032520(arg0, 0x392);
        w = *(V *) (t + 0xbc);
        func_02063658(&w, (V *) (arg0 + 0x2a0), &s54);
        func_02063658(&tgt, (V *) (arg0 + 0x2a0), &s60);
        f1 = func_02005008(&s54, &s60) == 0;
        f2 = w.y < 0x800;
        if (((Obj *) t)->unk_90 != 3) {
            ((Unk1 *) arg0)->unk_464 = ((Unk1 *) arg0)->unk_464 + 1;
        }
    }
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc(arg0, t) != 0) {
        return;
    }
    ((Unk1 *) arg0)->unk_488 = ((Unk1 *) arg0)->unk_488 + 1;
    if (*data_0215ca3c == 0x8003) {
        res = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 0x23) {
        res = 0;
    } else {
        if (t == 0 || pred(t) != 0) {
            func_020399d8(arg0, 0x5d);
            func_020313c8(arg0);
            res = 1;
        } else if (func_02021d10(arg0, t) == 0) {
            res = 0;
        } else {
            func_0202ae4c(arg0);
            func_020313c8(arg0);
            res = 1;
        }
    }
    if (res != 0) {
        return;
    }
    if (f1 != 0 || f2 != 0 || ((Unk1 *) arg0)->unk_464 > 8) {
        func_ov003_0219d26c(arg0);
        return;
    }
    if (((Unk1 *) arg0)->unk_a0 != 0) {
        return;
    }
    if (((Unk1 *) arg0)->unk_a1 != 0) {
        return;
    }
    if (((Obj *) t)->unk_96 == 0x11) {
        func_020399d8(arg0, 0x437);
        return;
    }
    func_020399d8(arg0, 0x3f1);
}
