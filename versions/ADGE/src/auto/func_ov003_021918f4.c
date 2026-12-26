/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x62];
    s32 unk_f8;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;
s32 func_02026c30(void *, void *);
s32 func_02028114(void *);
s32 func_02028714(void *, s32, s32);
void func_0202fa5c(void *);
s32 func_0203560c(void *, void *);
void func_02035fd8(void *);
void *func_020361ac(void *);
s32 func_02036874(void *, void *);
void func_02037130(void *, s32);
void func_0203910c(void *);
void func_0203e5e8(void *, s32);
s32 func_020abb3c(void *);
void func_ov003_02198408(void *);
extern u16 *data_0215a04c;

static inline s32 chk(u8 *p) {
    s16 k = ((Obj *) p)->unk_90;
    if (k == 0 || k == 2) {
        return 1;
    }
    if (((Obj *) p)->unk_94 == 0x35 && func_020abb3c(p) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_021918f4(u8 *arg0) {
    u8 *p;
    s32 r5;
    s32 r4;
    s32 t;
    s32 r0;

    func_020361ac(arg0);
    r5 = 0;
    r4 = r5;
    p  = func_020361ac(arg0);
    if (p != NULL) {
        *(V3 *) (arg0 + 0x26C) = *(V3 *) (p + 0xBC);
        func_0203910c(arg0);
        func_02037130(arg0, 0x392);
        r4                     = func_02036874(arg0, arg0 + 0x26C);
        *(V3 *) (arg0 + 0x3B4) = *(V3 *) (arg0 + 0x26C);
        r5                     = ((Obj *) p)->unk_f8;
    }
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(arg0, p) != 0) {
        return;
    }
    ((Unk1 *) arg0)->unk_488 += 1;
    if (*data_0215a04c == 0x8003) {
        r0 = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 0x23) {
        r0 = 0;
    } else if (p == NULL || chk(p)) {
        func_0203e5e8(arg0, 0x5D);
        func_02035fd8(arg0);
        r0 = 1;
    } else if (func_02026c30(arg0, p) == 0) {
        r0 = 0;
    } else {
        func_0202fa5c(arg0);
        func_02035fd8(arg0);
        r0 = 1;
    }
    if (r0 != 0) {
        return;
    }
    t = func_02028114(arg0);
    if (r4 > (s32) (((s64) (r5 + 0x10000) * t + 0x800) >> 12)) {
        func_ov003_02198408(arg0);
        return;
    }
    t = func_02028114(arg0);
    if (r4 >= (s32) (((s64) (r5 + 0x2000) * t + 0x800) >> 12)) {
        return;
    }
    func_0203e5e8(arg0, 0x3F6);
}
