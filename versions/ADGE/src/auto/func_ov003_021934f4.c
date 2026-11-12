/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} V3;

void func_02014188(void *, s32);
void func_0202507c(void *, s32, s32, s32);
void func_0202749c(void *, s32);
void func_02027630(void *, void *);
s32 func_02028114(void *);
void func_0202fa5c(void *);
s32 func_0203535c(void *);
void func_02035fd8(void *);
u8 *func_020361ac(void);
u8 *func_02036224(void *);
void func_02037130(void *, s32);
s32 func_020383b0(void *);
void func_02039128(void *);
void func_0203e5e8(void *, s32);
s32 func_020abb3c(void *);
extern u16 *data_0215a04c;

void func_ov003_021934f4(u8 *arg0) {
    u8 *t5;
    u8 *t4;
    s32 st;
    s32 r;
    s32 d;
    s64 prod;

    t5 = func_020361ac();
    t4 = func_02036224(arg0);
    if (t5 != NULL) {
        st = *(s16 *) (t5 + 0x90);
        if (st == 0 || st == 2) {
            st = 1;
        } else if (*(s16 *) (t5 + 0x94) == 0x35 && func_020abb3c(t5) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st == 0) {
            func_02039128(arg0);
            func_02027630(t4, arg0 + 0x278);
            *(V3 *) (arg0 + 0x3B4) = *(V3 *) (t5 + 0xBC);
            func_02037130(arg0, 0x300);
        }
    }
    func_02014188(arg0, 1);
    if (t4 != NULL && *(s16 *) (t4 + 0xEA) == 0x3DE) {
        d    = func_02028114(arg0);
        prod = (s64) d * -630;
        func_0202507c(arg0, 5, 0x11, (u32) ((u64) (prod + 0x800) >> 12));
    }
    *(s32 *) (arg0 + 0x488) += 1;
    if (*data_0215a04c == 0x8003) {
        r = 0;
    } else if (*(s16 *) (arg0 + 0xFA) == 0x23) {
        r = 0;
    } else if (t5 == NULL) {
        goto blk;
    } else {
        st = *(s16 *) (t5 + 0x90);
        if (st == 0 || st == 2) {
            st = 1;
        } else if (*(s16 *) (t5 + 0x94) == 0x35 && func_020abb3c(t5) == 0) {
            st = 1;
        } else {
            st = 0;
        }
        if (st != 0) {
        blk:
            func_0203e5e8(arg0, 0x5D);
            func_02035fd8(arg0);
            r = 1;
        } else {
            r = 0;
        }
    }
    if (r != 0) {
        *(s16 *) (arg0 + 0xFA) = 0;
        func_0202749c(arg0, -1);
        return;
    }
    if (t4 == NULL) {
        func_0202fa5c(arg0);
        func_02035fd8(arg0);
        *(s16 *) (arg0 + 0xFA) = 0;
        func_0202749c(arg0, -1);
        return;
    }
    if (*(s16 *) (t5 + 0x90) == 1) {
        func_0202fa5c(arg0);
        func_02035fd8(arg0);
        *(s16 *) (arg0 + 0xFA) = 0;
        func_0202749c(arg0, -1);
        return;
    }
    switch (*(s16 *) (arg0 + 0xFA)) {
        case 39:
            func_0203e5e8(arg0, (s16) (func_020383b0(arg0) + 0x3D1));
            *(s16 *) (arg0 + 0xFA) = 0;
            func_0202749c(arg0, -1);
            return;
        case 40:
            func_0202fa5c(arg0);
            *(s16 *) (arg0 + 0xFA) = 0;
            func_0202749c(arg0, -1);
            return;
        case 0:
            if (func_0203535c(arg0) == 0) {
                return;
            }
            func_0203e5e8(arg0, 0x3DE);
            return;
    }
}
