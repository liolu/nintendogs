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

void func_01ff832c(s32, V *, V *, V *);
s32 func_020681f8(V *, V *);
void func_0206823c(V *, V *, V *);
s32 func_02009f28(V *, V *);
s32 func_02026c30(void *, void *);
s32 func_02028114(void *);
s32 func_02028714(void *, s32, s32);
void func_0202fa5c(void *);
void func_02035780(void *);
void func_02035fd8(void *);
s32 func_020361ac(void *);
s32 func_020362a8(void *, void *);
s32 func_0203560c(void *, void *);
void func_0203910c(void *);
void func_02037130(void *, s32);
void func_0203e5e8(void *, s32);
s32 func_020abb3c(void *);
void func_ov003_02198428(void *);
extern A *data_02159eb4;
extern M data_02150e78;
extern u16 *data_02159e9c;

static inline s32 pred(u8 *t) {
    if (((Obj *) t)->unk_90 == 0 || ((Obj *) t)->unk_90 == 2) {
        return 1;
    }
    if (((Obj *) t)->unk_94 == 0x35 && func_020abb3c(t) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_02194c80(u8 *arg0) {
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
    func_02035780(arg0);
    t = (u8 *) func_020361ac(arg0);
    if (t != 0) {
        pos = *(V *) (arg0 + 0x2a0);
        tgt = *(V *) (data_02159eb4->f1c + 0x30);
        a.x = data_02150e78.m[0].x;
        a.y = data_02150e78.m[1].x;
        a.z = data_02150e78.m[2].x;
        b.x = data_02150e78.m[0].z;
        b.y = data_02150e78.m[1].z;
        b.z = data_02150e78.m[2].z;
        func_01ff832c(0x3000, &a, &b, &o1);
        func_01ff832c(-0x3000, &a, &b, &o2);
        func_0206823c(&pos, &tgt, &diff);
        c4 = func_020681f8(&diff, &o1);
        c5 = func_020681f8(&diff, &o2);
        if (c4 > 0) {
            func_01ff832c(-c4, &o1, &pos, &pos);
        }
        if (c5 > 0) {
            func_01ff832c(-c5, &o2, &pos, &pos);
        }
        dx = pos.x - tgt.x;
        dz = pos.z - tgt.z;
        d2 = (s32) ((((s64) dx * dx) + 0x800) >> 12) + (s32) ((((s64) dz * dz) + 0x800) >> 12);
        if (d2 < 0xE1000 - func_02028114(arg0) * 50) {
            ((Unk1 *) arg0)->unk_26c = pos.x + dx;
            ((Unk1 *) arg0)->unk_270 = 0;
            ((Unk1 *) arg0)->unk_274 = pos.z + dz;
            func_0203910c(arg0);
        } else if (d2 > 0xE1000 + func_02028114(arg0) * 50) {
            *(V *) (arg0 + 0x26c) = tgt;
            func_0203910c(arg0);
        } else {
            *(V *) (arg0 + 0x26c) = pos;
            *(V *) (arg0 + 0x278) = tgt;
        }
        func_02037130(arg0, 0x392);
        w = *(V *) (t + 0xbc);
        func_0206823c(&w, (V *) (arg0 + 0x2a0), &s54);
        func_0206823c(&tgt, (V *) (arg0 + 0x2a0), &s60);
        f1 = func_02009f28(&s54, &s60) == 0;
        f2 = w.y < 0x800;
        if (((Obj *) t)->unk_90 != 3) {
            ((Unk1 *) arg0)->unk_464 = ((Unk1 *) arg0)->unk_464 + 1;
        }
    }
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(arg0, t) != 0) {
        return;
    }
    ((Unk1 *) arg0)->unk_488 = ((Unk1 *) arg0)->unk_488 + 1;
    if (*data_02159e9c == 0x8003) {
        res = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 0x23) {
        res = 0;
    } else {
        if (t == 0 || pred(t) != 0) {
            func_0203e5e8(arg0, 0x5d);
            func_02035fd8(arg0);
            res = 1;
        } else if (func_02026c30(arg0, t) == 0) {
            res = 0;
        } else {
            func_0202fa5c(arg0);
            func_02035fd8(arg0);
            res = 1;
        }
    }
    if (res != 0) {
        return;
    }
    if (f1 != 0 || f2 != 0 || ((Unk1 *) arg0)->unk_464 > 8) {
        func_ov003_02198428(arg0);
        return;
    }
    if (((Unk1 *) arg0)->unk_a0 != 0) {
        return;
    }
    if (((Unk1 *) arg0)->unk_a1 != 0) {
        return;
    }
    if (((Obj *) t)->unk_96 == 0x11) {
        func_0203e5e8(arg0, 0x437);
        return;
    }
    func_0203e5e8(arg0, 0x3f1);
}
