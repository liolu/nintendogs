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
} Obj;

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Blk12;

extern u16 *data_0215a04c;

s32 func_02028114(s32);
s32 func_020361ac(s32);
s32 func_020abb3c(s32);
void func_02039128(void *);
void func_02037130(void *, s32);
s32 func_0203535c(s32);
s32 func_0203560c(s32, s32);
void func_0203e5e8(s32, s32);
void func_02035fd8(void *);
void func_0202fa5c(s32);
s32 func_02026c30(s32, s32);
s32 func_ov003_02198408(s32);
void func_02024f08(s32, s32, s32);

static inline s32 chk(u8 *p) {
    if (((Obj *) p)->unk_90 == 0 || ((Obj *) p)->unk_90 == 2) {
        return 1;
    }
    if (((Obj *) p)->unk_94 == 53) {
        if (func_020abb3c((s32) p) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_02190ba0(u8 *arg0) {
    s32 x;
    s64 v;
    u8 *p;
    s32 r0;
    s32 t;

    x = func_02028114((s32) arg0);
    v = (s64) x * 0x1EB;
    v = v + 0x800;
    func_02024f08((s32) arg0, 1, -(s32) ((u64) v >> 12));
    p = (u8 *) func_020361ac((s32) arg0);
    if (p != NULL) {
        t = chk(p);
        if (t == 0) {
            func_02039128(arg0);
            *(Blk12 *) (arg0 + 632) = *(Blk12 *) (p + 188);
            func_02037130(arg0, 768);
        }
    }
    t = func_0203535c((s32) arg0);
    if (t == 0) {
        return t;
    }
    t = func_0203560c((s32) arg0, (s32) p);
    if (t != 0) {
        return t;
    }
    ((Unk1 *) arg0)->unk_488 += 1;
    if (*data_0215a04c == 0x8003) {
        r0 = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 35) {
        r0 = 0;
    } else {
        if (p == NULL || chk(p)) {
            func_0203e5e8((s32) arg0, 93);
            func_02035fd8(arg0);
            r0 = 1;
        } else {
            r0 = func_02026c30((s32) arg0, (s32) p);
            if (r0 == 0) {
                r0 = 0;
            } else {
                func_0202fa5c((s32) arg0);
                func_02035fd8(arg0);
                r0 = 1;
            }
        }
    }
    if (r0 != 0) {
        return r0;
    }
    return func_ov003_02198408((s32) arg0);
}
