/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x70];
    u16 unk_fc;
    u8 unk_fe[0x1c];
    u16 unk_11a;
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x32];
    s16 unk_152;
    u8 unk_154[0x320];
    s32 unk_474;
    s32 unk_478;
    s32 unk_47c;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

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

void func_020ab41c(s32, void *, void *);
s32 func_020ab328(s32, void *, s32);
s32 func_020281a0(void *);
s32 func_020356ec(void *);
void func_0203e93c(void *, s32, s32);
void func_0203e978(void *, s32);
void func_02027f50(void *, s32, s32);
s32 func_02027fe8(void *, s32);
s32 func_02041f74(void *);

static inline u8 *getobj(s32 i) {
    if (i < 0 || ((Obj *) data_02159b50)->unk_20 <= i) {
        return 0;
    }
    return *(u8 **) (data_02159b50 + i * 4 + 4);
}

void func_ov005_0215bf20(u8 *arg0) {
    s32 a;
    s32 b;
    s32 x;
    s32 y;
    s32 v0;
    s32 v1;
    s32 idx;
    u8 *e;
    s32 ok;

    func_020ab41c(data_0214fc84, arg0 + 0x420, arg0 + 0x360);
    *(V *) (arg0 + 0x3b4) = *(V *) (((A *) data_02159b2c)->f1c + 0x30);
    if (((Unk1 *) arg0)->unk_152 == 0x15C && func_020356ec(arg0) != 0) {
        func_0203e93c(arg0, 0, 0x15D);
    }
    a = func_020281a0(arg0);
    b = func_020281a0(arg0);
    x = (s32) ((((s64) b * a) + 0x800) >> 12);
    y = (s32) ((((s64) x * 0x802) + 0x800) >> 12);
    if (func_020ab328(data_0214fc84, arg0 + 0x360, y) != 0) {
        ((Unk1 *) arg0)->unk_474 = 0;
        ((Unk1 *) arg0)->unk_478 = ((Unk1 *) arg0)->unk_478 + 1;
        v0                       = ((A *) data_02159b2c)->f94;
        if (v0 <= 0) {
            v0 = -v0;
        }
        ((Unk1 *) arg0)->unk_47c = ((Unk1 *) arg0)->unk_47c + v0;
        v1                       = ((A *) data_02159b2c)->f98;
        if (v1 <= 0) {
            v1 = -v1;
        }
        ((Unk1 *) arg0)->unk_47c = ((Unk1 *) arg0)->unk_47c + v1;
    } else {
        ((Unk1 *) arg0)->unk_474 = ((Unk1 *) arg0)->unk_474 + 1;
    }
    func_02027f50(arg0, 5, 10);
    if ((((A *) data_02159b2c)->f84 & 1) == 0) {
        ((Unk1 *) arg0)->unk_11a = ((Unk1 *) arg0)->unk_11a + 1;
    } else {
        ((Unk1 *) arg0)->unk_11a = 0;
    }
    ((Unk1 *) arg0)->unk_11c = 0;
    v1                       = ((A *) data_02159b2c)->f98;
    v0                       = ((A *) data_02159b2c)->f94;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v0 <= 0) {
        v0 = -v0;
    }
    if (v0 + v1 > 2) {
        ((Unk1 *) arg0)->unk_11e = 12;
    } else if (((Unk1 *) arg0)->unk_11e != 0) {
        ((Unk1 *) arg0)->unk_11e = ((Unk1 *) arg0)->unk_11e - 1;
    }
    if (((Unk1 *) arg0)->unk_474 > 5) {
        func_0203e978(arg0, 0x43D);
        return;
    }
    if (((Unk1 *) arg0)->unk_fc > 0x3C) {
        func_0203e978(arg0, 0x44D);
        return;
    }
    idx = ((A *) data_02159b2c)->f7a;
    e   = getobj(idx);
    if (e != 0 && ((Unk2 *) e)->unk_96 == 9 && ((Unk2 *) e)->unk_90 == 3) {
        ok = 1;
    } else {
        ok = 0;
    }
    if (ok == 0) {
        e = getobj(idx);
        if (e != 0 && ((Unk2 *) e)->unk_96 == 10) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok == 0) {
            return;
        }
    }
    if (((Unk1 *) arg0)->unk_8b != 2) {
        return;
    }
    if (func_02027fe8(arg0, 5) > func_02041f74(arg0)) {
        func_0203e978(arg0, 0x440);
    }
}
