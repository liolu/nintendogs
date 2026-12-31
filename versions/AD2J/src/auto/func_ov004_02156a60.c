/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x4];
    s16 unk_96;
} Unk2;

typedef struct {
    u8 pad_0[0xa4];
    s8 unk_a4;
    u8 pad_a5[0x65];
    u16 unk_0a;
    u8 pad_10c[0x1c];
    u16 unk_128;
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x22];
    s16 unk_150;
    u8 pad_152[0x346];
    s32 unk_498;
    s32 unk_49c;
    s32 unk_4a0;
} Unk1;

typedef struct {
    u8 pad_0[0x20];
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

void func_020cdcec(s32, void *, void *);
s32 func_020cdbf8(s32, void *, s32);
s32 func_02031a70(void *);
s32 func_0203eb18(void *);
void func_02047bf8(void *, s32, s32);
void func_02047c30(void *, s32);
void func_02031820(void *, s32, s32);
s32 func_020318b8(void *, s32);
s32 func_0204b228(void *);

static inline u8 *getobj(s32 i) {
    if (i < 0 || ((Obj *) data_0214b68c)->unk_20 <= i) {
        return 0;
    }
    return *(u8 **) (data_0214b68c + i * 4 + 4);
}

void func_ov004_02156a60(u8 *arg0) {
    s32 a;
    s32 b;
    s32 x;
    s32 y;
    s32 v0;
    s32 v1;
    s32 idx;
    u8 *e;
    s32 ok;

    func_020cdcec(data_0214a670, arg0 + 0x444, arg0 + 0x378);
    *(V *) (arg0 + 0x3d8) = *(V *) (((A *) data_021554c8)->f1c + 0x30);
    if (((Unk1 *) arg0)->unk_150 == 0x15B && func_0203eb18(arg0) != 0) {
        func_02047bf8(arg0, 0, 0x15c);
    }
    a = func_02031a70(arg0);
    b = func_02031a70(arg0);
    x = (s32) ((((s64) b * a) + 0x800) >> 12);
    y = (s32) ((((s64) x * 0x802) + 0x800) >> 12);
    if (func_020cdbf8(data_0214a670, arg0 + 0x378, y) != 0) {
        ((Unk1 *) arg0)->unk_498 = 0;
        ((Unk1 *) arg0)->unk_49c = ((Unk1 *) arg0)->unk_49c + 1;
        v0                       = ((A *) data_021554c8)->f94;
        if (v0 <= 0) {
            v0 = -v0;
        }
        ((Unk1 *) arg0)->unk_4a0 = ((Unk1 *) arg0)->unk_4a0 + v0;
        v1                       = ((A *) data_021554c8)->f98;
        if (v1 <= 0) {
            v1 = -v1;
        }
        ((Unk1 *) arg0)->unk_4a0 = ((Unk1 *) arg0)->unk_4a0 + v1;
    } else {
        ((Unk1 *) arg0)->unk_498 = ((Unk1 *) arg0)->unk_498 + 1;
    }
    func_02031820(arg0, 5, 10);
    if ((((A *) data_021554c8)->f84 & 1) == 0) {
        ((Unk1 *) arg0)->unk_128 = ((Unk1 *) arg0)->unk_128 + 1;
    } else {
        ((Unk1 *) arg0)->unk_128 = 0;
    }
    ((Unk1 *) arg0)->unk_12a = 0;
    v1                       = ((A *) data_021554c8)->f98;
    v0                       = ((A *) data_021554c8)->f94;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v0 <= 0) {
        v0 = -v0;
    }
    if (v0 + v1 > 2) {
        ((Unk1 *) arg0)->unk_12c = 12;
    } else if (((Unk1 *) arg0)->unk_12c != 0) {
        ((Unk1 *) arg0)->unk_12c = ((Unk1 *) arg0)->unk_12c - 1;
    }
    if (((Unk1 *) arg0)->unk_498 > 5) {
        func_02047c30(arg0, 0x43c);
        return;
    }
    if (((Unk1 *) arg0)->unk_0a > 0x3C) {
        func_02047c30(arg0, 0x44c);
        return;
    }
    idx = ((A *) data_021554c8)->f7a;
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
    if (((Unk1 *) arg0)->unk_a4 != 2) {
        return;
    }
    if (func_020318b8(arg0, 5) > func_0204b228(arg0)) {
        func_02047c30(arg0, 0x43f);
    }
}
