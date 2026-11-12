/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct V {
    s32 x;
    s32 y;
    s32 z;
} V;

typedef struct A {
    u8 p0[0x1c];
    u8 *f1c;
    u8 p1[0x7a - 0x20];
    s16 f7a;
    u8 p2[0x84 - 0x7c];
    u16 f84;
    u8 p3[0x94 - 0x86];
    s32 f94;
    s32 f98;
} A;

typedef struct T {
    u8 p0[4];
    u8 *ent[1];
} T;

void func_02114658(s32, void *, void *);
s32 func_02114564(s32, void *, s32);
s32 func_02028120(void *);
s32 func_0203535c(void *);
void func_0203e5ac(void *, s32, s32);
void func_0203e5e8(void *, s32);
void func_02027ed0(void *, s32, s32);
s32 func_02027f68(void *, s32);
s32 func_02041be4(void *);
extern s32 data_0214da80;
extern A *data_0215a064;
extern u8 *data_021555f8;

static inline u8 *getobj(s32 i) {
    if (i < 0 || *(s16 *) (data_021555f8 + 0x20) <= i) {
        return 0;
    }
    return *(u8 **) (data_021555f8 + i * 4 + 4);
}

void func_ov005_0215a0a0(u8 *arg0) {
    s32 a;
    s32 b;
    s32 x;
    s32 y;
    s32 v0;
    s32 v1;
    s32 idx;
    u8 *e;
    s32 ok;

    func_02114658(data_0214da80, arg0 + 0x420, arg0 + 0x360);
    *(V *) (arg0 + 0x3b4) = *(V *) (data_0215a064->f1c + 0x30);
    if (*(s16 *) (arg0 + 0x152) == 0x15C && func_0203535c(arg0) != 0) {
        func_0203e5ac(arg0, 0, 0x15D);
    }
    a = func_02028120(arg0);
    b = func_02028120(arg0);
    x = (s32) ((((s64) b * a) + 0x800) >> 12);
    y = (s32) ((((s64) x * 0x802) + 0x800) >> 12);
    if (func_02114564(data_0214da80, arg0 + 0x360, y) != 0) {
        *(s32 *) (arg0 + 0x474) = 0;
        *(s32 *) (arg0 + 0x478) = *(s32 *) (arg0 + 0x478) + 1;
        v0                      = data_0215a064->f94;
        if (v0 <= 0) {
            v0 = -v0;
        }
        *(s32 *) (arg0 + 0x47C) = *(s32 *) (arg0 + 0x47C) + v0;
        v1                      = data_0215a064->f98;
        if (v1 <= 0) {
            v1 = -v1;
        }
        *(s32 *) (arg0 + 0x47C) = *(s32 *) (arg0 + 0x47C) + v1;
    } else {
        *(s32 *) (arg0 + 0x474) = *(s32 *) (arg0 + 0x474) + 1;
    }
    func_02027ed0(arg0, 5, 10);
    if ((data_0215a064->f84 & 1) == 0) {
        *(u16 *) (arg0 + 0x11A) = *(u16 *) (arg0 + 0x11A) + 1;
    } else {
        *(u16 *) (arg0 + 0x11A) = 0;
    }
    *(u16 *) (arg0 + 0x11C) = 0;
    v1                      = data_0215a064->f98;
    v0                      = data_0215a064->f94;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v0 <= 0) {
        v0 = -v0;
    }
    if (v0 + v1 > 2) {
        *(u16 *) (arg0 + 0x11E) = 12;
    } else if (*(u16 *) (arg0 + 0x11E) != 0) {
        *(u16 *) (arg0 + 0x11E) = *(u16 *) (arg0 + 0x11E) - 1;
    }
    if (*(s32 *) (arg0 + 0x474) > 5) {
        func_0203e5e8(arg0, 0x43D);
        return;
    }
    if (*(u16 *) (arg0 + 0xFC) > 0x3C) {
        func_0203e5e8(arg0, 0x44D);
        return;
    }
    idx = data_0215a064->f7a;
    e   = getobj(idx);
    if (e != 0 && *(s16 *) (e + 0x96) == 9 && *(s16 *) (e + 0x90) == 3) {
        ok = 1;
    } else {
        ok = 0;
    }
    if (ok == 0) {
        e = getobj(idx);
        if (e != 0 && *(s16 *) (e + 0x96) == 10) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok == 0) {
            return;
        }
    }
    if (*(s8 *) (arg0 + 0x8B) != 2) {
        return;
    }
    if (func_02027f68(arg0, 5) > func_02041be4(arg0)) {
        func_0203e5e8(arg0, 0x440);
    }
}
