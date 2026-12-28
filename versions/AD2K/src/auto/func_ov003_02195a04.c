/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

s32 func_020231f4(s32);
s32 func_0203159c(s32);
s32 func_020c2ffc(s32);
void func_02034518(void *);
void func_02032520(void *, s32);
s32 func_0203074c(s32);
s32 func_020309fc(s32, s32);
void func_020399d8(s32, s32);
void func_020313c8(void *);
void func_0202ae4c(s32);
s32 func_02021d10(s32, s32);
s32 func_ov003_0219d26c(s32);
void func_0201ffe8(s32, s32, s32);

static inline s32 chk(u8 *p) {
    if (((Obj *) p)->unk_90 == 0 || ((Obj *) p)->unk_90 == 2) {
        return 1;
    }
    if (((Obj *) p)->unk_94 == 53) {
        if (func_020c2ffc((s32) p) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_02195a04(u8 *arg0) {
    s32 x;
    s64 v;
    u8 *p;
    s32 r0;
    s32 t;

    x = func_020231f4((s32) arg0);
    v = (s64) x * 0x1EB;
    v = v + 0x800;
    func_0201ffe8((s32) arg0, 1, -(s32) ((u64) v >> 12));
    p = (u8 *) func_0203159c((s32) arg0);
    if (p != NULL) {
        t = chk(p);
        if (t == 0) {
            func_02034518(arg0);
            *(Blk12 *) (arg0 + 632) = *(Blk12 *) (p + 188);
            func_02032520(arg0, 768);
        }
    }
    t = func_0203074c((s32) arg0);
    if (t == 0) {
        return t;
    }
    t = func_020309fc((s32) arg0, (s32) p);
    if (t != 0) {
        return t;
    }
    ((Unk1 *) arg0)->unk_488 += 1;
    if (*data_0215ca3c == 0x8003) {
        r0 = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 35) {
        r0 = 0;
    } else {
        if (p == NULL || chk(p)) {
            func_020399d8((s32) arg0, 93);
            func_020313c8(arg0);
            r0 = 1;
        } else {
            r0 = func_02021d10((s32) arg0, (s32) p);
            if (r0 == 0) {
                r0 = 0;
            } else {
                func_0202ae4c((s32) arg0);
                func_020313c8(arg0);
                r0 = 1;
            }
        }
    }
    if (r0 != 0) {
        return r0;
    }
    return func_ov003_0219d26c((s32) arg0);
}
