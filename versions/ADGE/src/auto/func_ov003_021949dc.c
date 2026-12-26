/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    u8 unk_a1[0x59];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x4a];
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;

s32 func_02026c30(void *, void *);
s32 func_02028714(void *, s32, s32);
void func_0202fa5c(void *);
s32 func_0203560c(void *, void *);
void func_02035780();
void func_02035fd8(void *);
void *func_020361ac(void *);
s32 func_020362a8(void *, void *);
void func_0203688c(void *, void *, void *);
void func_02037b2c(void *);
void func_0203e5e8(void *, s32);
s32 func_020abb3c(void *);
void func_ov003_02198408(void *);
extern u32 *data_0214da84;
extern u16 *data_0215a04c;

typedef struct {
    s32 x, y, z;
} V3;

void func_ov003_021949dc(Unk1 *arg0) {
    V3 sp0;
    V3 spC;
    Obj *t;
    s32 r;
    s32 st;

    func_02035780();
    func_02037b2c((u8 *) arg0);
    t = (Obj *) func_020361ac((u8 *) arg0);
    if ((u8 *) t != NULL) {
        V3 *pp = &sp0;
        s32 a, b, c;
        *pp = *(V3 *) ((u8 *) t + 0xBC);
        c   = t->unk_e8;
        // t->unk_e8;
        b     = t->unk_e4;
        a     = t->unk_e0;
        spC.x = a;
        spC.y = b;
        spC.z = c;
        func_0203688c((u8 *) arg0, pp, &spC);
    }
    if (func_02028714((u8 *) arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((u8 *) arg0, (u8 *) t) != 0) {
        return;
    }
    arg0->unk_488 += 1;
    if (*data_0215a04c == 0x8003) {
        r = 0;
    } else if (arg0->unk_fa == 0x23) {
        r = 0;
    } else if ((u8 *) t == NULL) {
        goto blk;
    } else {
        st = t->unk_90;
        if (st == 0 || st == 2) {
            st = 1;
        } else if (t->unk_94 == 0x35 && func_020abb3c((u8 *) t) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st != 0) {
        blk:
            func_0203e5e8((u8 *) arg0, 0x5D);
            func_02035fd8((u8 *) arg0);
            r = 1;
        } else if (func_02026c30((u8 *) arg0, (u8 *) t) == 0) {
            r = 0;
        } else {
            func_0202fa5c((u8 *) arg0);
            func_02035fd8((u8 *) arg0);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    if ((u8 *) t != NULL && func_020362a8((u8 *) arg0, (u8 *) t) != 0) {
        func_ov003_02198408((u8 *) arg0);
        return;
    }
    if (arg0->unk_a0 != 0) {
        u32 s2;
        if (arg0->unk_fc <= 0x96) {
            return;
        }
        s2             = *data_0214da84 * 0x10DCD + 1;
        *data_0214da84 = s2;
        if ((u16) ((u32) (u16) s2 * 3 >> 16) != 0) {
            return;
        }
    }
    func_0203e5e8((u8 *) arg0, 0x3FE);
}
