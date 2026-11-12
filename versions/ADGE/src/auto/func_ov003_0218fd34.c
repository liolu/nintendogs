/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct V3 {
    s32 x, y, z;
} V3;
s32 func_02026c30(void *, void *);
s32 func_02028714(void *, s32, s32);
void func_0202fa5c(void *);
s32 func_0203560c(void *, void *);
void func_02035fd8(void *);
void *func_020361ac(void *);
s32 func_020362a8(void *, void *);
void func_02037130(void *, s32);
void func_0203910c(void *);
void func_0203e5e8(void *, s32);
s32 func_020abb3c(void *);
void func_ov003_02198408(void *);
extern u16 *data_0215a04c;

static inline s32 chk(u8 *p) {
    s16 k = *(s16 *) (p + 0x90);
    if (k == 0 || k == 2) {
        return 1;
    }
    if (*(s16 *) (p + 0x94) == 0x35 && func_020abb3c(p) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_0218fd34(u8 *arg0) {
    V3 sp0;
    u8 *p;
    s32 r0;
    s32 x;
    s32 z;
    s32 t;

    p = func_020361ac(arg0);
    if (p != NULL) {
        sp0                    = *(V3 *) (p + 0xBC);
        *(V3 *) (arg0 + 0x3B4) = sp0;
        x                      = sp0.x - *(s32 *) (arg0 + 0x2A0);
        z                      = sp0.z - *(s32 *) (arg0 + 0x2A8);
        t                      = (s32) (((s64) x * *(s32 *) (arg0 + 0x18C) + 0x800) >> 12) +
            (s32) (((s64) z * *(s32 *) (arg0 + 0x194) + 0x800) >> 12);
        if (t > 0) {
            *(s32 *) (arg0 + 0x26C) = *(s32 *) (arg0 + 0x2A0) + (x >> 2) - z;
            *(s32 *) (arg0 + 0x270) = *(s32 *) (arg0 + 0x2A4);
            *(s32 *) (arg0 + 0x274) = x + (*(s32 *) (arg0 + 0x2A8) + (z >> 2));
        } else {
            *(s32 *) (arg0 + 0x26C) = z + (*(s32 *) (arg0 + 0x2A0) + (x >> 2));
            *(s32 *) (arg0 + 0x270) = *(s32 *) (arg0 + 0x2A4);
            *(s32 *) (arg0 + 0x274) = (*(s32 *) (arg0 + 0x2A8) + (z >> 2)) - x;
        }
        func_0203910c(arg0);
        func_02037130(arg0, 0x392);
    }
    p = func_020361ac(arg0);
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(arg0, p) != 0) {
        return;
    }
    *(s32 *) (arg0 + 0x488) += 1;
    if (*data_0215a04c == 0x8003) {
        r0 = 0;
    } else if (*(s16 *) (arg0 + 0xFA) == 0x23) {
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
    if (p != NULL && func_020362a8(arg0, p) == 0) {
        func_ov003_02198408(arg0);
        return;
    }
    if (*(u16 *) (arg0 + 0xFC) <= 0x64) {
        return;
    }
    func_ov003_02198408(arg0);
}
