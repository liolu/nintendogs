/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x8e];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xd4];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    s32 unk_2a4;
    s32 unk_2a8;
    u8 unk_2ac[0x1dc];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;
s32 func_02026cb0(void *, void *);
s32 func_02028a40(void *, s32, s32);
void func_0202fdec(void *);
s32 func_0203599c(void *, void *);
void func_02036368(void *);
void *func_0203653c(void *);
s32 func_02036638(void *, void *);
void func_020374c0(void *, s32);
void func_0203949c(void *);
void func_0203e978(void *, s32);
s32 func_020c2240(void *);
void func_ov003_0219a288(void *);

static inline s32 chk(u8 *p) {
    s16 k = ((Obj *) p)->unk_90;
    if (k == 0 || k == 2) {
        return 1;
    }
    if (((Obj *) p)->unk_94 == 0x35 && func_020c2240(p) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_02191bb4(u8 *arg0) {
    V3 sp0;
    u8 *p;
    s32 r0;
    s32 x;
    s32 z;
    s32 t;

    p = func_0203653c(arg0);
    if (p != NULL) {
        sp0                    = *(V3 *) (p + 0xBC);
        *(V3 *) (arg0 + 0x3B4) = sp0;
        x                      = sp0.x - ((Unk1 *) arg0)->unk_2a0;
        z                      = sp0.z - ((Unk1 *) arg0)->unk_2a8;
        t                      = (s32) (((s64) x * ((Unk1 *) arg0)->unk_18c + 0x800) >> 12) +
            (s32) (((s64) z * ((Unk1 *) arg0)->unk_194 + 0x800) >> 12);
        if (t > 0) {
            ((Unk1 *) arg0)->unk_26c = ((Unk1 *) arg0)->unk_2a0 + (x >> 2) - z;
            ((Unk1 *) arg0)->unk_270 = ((Unk1 *) arg0)->unk_2a4;
            ((Unk1 *) arg0)->unk_274 = x + (((Unk1 *) arg0)->unk_2a8 + (z >> 2));
        } else {
            ((Unk1 *) arg0)->unk_26c = z + (((Unk1 *) arg0)->unk_2a0 + (x >> 2));
            ((Unk1 *) arg0)->unk_270 = ((Unk1 *) arg0)->unk_2a4;
            ((Unk1 *) arg0)->unk_274 = (((Unk1 *) arg0)->unk_2a8 + (z >> 2)) - x;
        }
        func_0203949c(arg0);
        func_020374c0(arg0, 0x392);
    }
    p = func_0203653c(arg0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c(arg0, p) != 0) {
        return;
    }
    ((Unk1 *) arg0)->unk_488 += 1;
    if (*data_02159b14 == 0x8003) {
        r0 = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 0x23) {
        r0 = 0;
    } else if (p == NULL || chk(p)) {
        func_0203e978(arg0, 0x5D);
        func_02036368(arg0);
        r0 = 1;
    } else if (func_02026cb0(arg0, p) == 0) {
        r0 = 0;
    } else {
        func_0202fdec(arg0);
        func_02036368(arg0);
        r0 = 1;
    }
    if (r0 != 0) {
        return;
    }
    if (p != NULL && func_02036638(arg0, p) == 0) {
        func_ov003_0219a288(arg0);
        return;
    }
    if (((Unk1 *) arg0)->unk_fc <= 0x64) {
        return;
    }
    func_ov003_0219a288(arg0);
}
