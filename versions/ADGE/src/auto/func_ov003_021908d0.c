/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct V3 {
    s32 x, y, z;
} V3;

extern s32 func_02009bc0(void *, void *);
extern s32 func_02026c30(void *, void *);
extern s32 func_02028714(void *, s32, s32);
extern void func_0202fa5c(void *);
extern s32 func_0203560c(void *, void *);
extern void func_02035fd8(void *);
extern u8 *func_020361ac(void);
extern s32 func_020362a8(void *, void *);
extern s32 func_02037130(void *, s32);
extern void func_0203910c(void *);
extern void func_02039128(void *);
extern void func_0203e5e8(void *, s32);
extern s32 func_020abb3c(void *);
extern void func_ov003_02198408(void *);
extern s32 *data_0214da84;
extern u16 *data_0215a04c;

void func_ov003_021908d0(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *p;
    s32 var_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 s;
    p      = func_020361ac();
    var_r4 = 0;
    if (p != NULL) {
        V3 *t = (V3 *) (arg0 + 0x3B4);
        *t    = *(V3 *) (p + 0xBC);
        if (arg1 != 0) {
            *(V3 *) (arg0 + 0x26C) = *t;
            func_0203910c(arg0);
            var_r4 = func_02037130(arg0, arg2);
        } else {
            *(V3 *) (arg0 + 0x278) = *t;
            func_02039128(arg0);
            func_02037130(arg0, arg2);
            var_r4 = func_02009bc0(t, arg0 + 0x2A0);
        }
    }
    if (func_02028714(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(arg0, p) != 0) {
        return;
    }
    *(s32 *) (arg0 + 0x488) = *(s32 *) (arg0 + 0x488) + 1;
    if (*data_0215a04c == 0x8003) {
        var_r0 = 0;
    } else if (*(s16 *) (arg0 + 0xFA) == 0x23) {
        var_r0 = 0;
    } else {
        if (p == NULL) {
            goto blk;
        }
        {
            s16 h = *(s16 *) (p + 0x90);
            if (h == 0 || h == 2) {
                var_r0_2 = 1;
            } else if (*(s16 *) (p + 0x94) == 0x35 && func_020abb3c(p) == 0) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
        }
        if (var_r0_2 != 0) {
        blk:
            func_0203e5e8(arg0, 0x5D);
            func_02035fd8(arg0);
            var_r0 = 1;
        } else if (func_02026c30(arg0, p) == 0) {
            var_r0 = 0;
        } else {
            func_0202fa5c(arg0);
            func_02035fd8(arg0);
            var_r0 = 1;
        }
    }
    if (var_r0 != 0) {
        return;
    }
    if (p != NULL && func_020362a8(arg0, p) != 0) {
        func_ov003_02198408(arg0);
        return;
    }
    if (var_r4 < 0x10000) {
        func_ov003_02198408(arg0);
        return;
    }
    if (*(u16 *) (arg0 + 0xFC) <= 0x64U) {
        return;
    }
    s              = *data_0214da84 * 0x10DCD + 1;
    *data_0214da84 = s;
    if ((u16) ((u32) ((u16) s * 3) >> 16) != 0) {
        return;
    }
    s              = *data_0214da84 * 0x10DCD + 1;
    *data_0214da84 = s;
    switch ((u16) ((u32) ((u16) s * 3) >> 16)) {
        case 0:
            func_0203e5e8(arg0, 0x3FF);
            return;
        case 1:
            func_0203e5e8(arg0, 0x400);
            return;
        case 2:
            func_0203e5e8(arg0, 0x401);
            return;
    }
}
