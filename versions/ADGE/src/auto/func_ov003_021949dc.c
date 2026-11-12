/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

void func_ov003_021949dc(u8 *arg0) {
    V3 sp0;
    V3 spC;
    u8 *t;
    s32 r;
    s32 st;
    u32 seed;

    func_02035780();
    func_02037b2c(arg0);
    t = func_020361ac(arg0);
    if (t != NULL) {
        V3 *pp = &sp0;
        s32 a, b, c;
        *pp = *(V3 *) (t + 0xBC);
        c   = *(s32 *) (t + 0xE8);
        // *(s32 *)(t + 0xE8);
        b     = *(s32 *) (t + 0xE4);
        a     = *(s32 *) (t + 0xE0);
        spC.x = a;
        spC.y = b;
        spC.z = c;
        func_0203688c(arg0, pp, &spC);
    }
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(arg0, t) != 0) {
        return;
    }
    *(s32 *) (arg0 + 0x488) += 1;
    if (*data_0215a04c == 0x8003) {
        r = 0;
    } else if (*(s16 *) (arg0 + 0xFA) == 0x23) {
        r = 0;
    } else if (t == NULL) {
        goto blk;
    } else {
        st = *(s16 *) (t + 0x90);
        if (st == 0 || st == 2) {
            st = 1;
        } else if (*(s16 *) (t + 0x94) == 0x35 && func_020abb3c(t) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st != 0) {
        blk:
            func_0203e5e8(arg0, 0x5D);
            func_02035fd8(arg0);
            r = 1;
        } else if (func_02026c30(arg0, t) == 0) {
            r = 0;
        } else {
            func_0202fa5c(arg0);
            func_02035fd8(arg0);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    if (t != NULL && func_020362a8(arg0, t) != 0) {
        func_ov003_02198408(arg0);
        return;
    }
    if (*(s8 *) (arg0 + 0xA0) != 0) {
        u32 s2;
        if (*(u16 *) (arg0 + 0xFC) <= 0x96) {
            return;
        }
        s2             = *data_0214da84 * 0x10DCD + 1;
        *data_0214da84 = s2;
        if ((u16) ((u32) (u16) s2 * 3 >> 16) != 0) {
            return;
        }
    }
    func_0203e5e8(arg0, 0x3FE);
}
