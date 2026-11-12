/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct V3 {
    s32 a;
    s32 b;
    s32 c;
} V3;
M2C_UNK func_02025254(void *, M2C_UNK, s32);
s32 func_02026c30(void *, void *);
s32 func_02028114();
M2C_UNK func_0202fa5c(void *);
s32 func_0203535c(void *);
s32 func_0203560c(void *, void *);
M2C_UNK func_02035fd8(void *);
u8 *func_020361ac(void *);
M2C_UNK func_02037130(void *, M2C_UNK);
M2C_UNK func_02039128(void *);
M2C_UNK func_0203e5e8(void *, M2C_UNK);
s32 func_020abb3c(void *);
M2C_UNK func_ov003_02198408(void *);
extern u16 *data_0215a04c;

void func_ov003_021913c4(u8 *arg0) {
    s32 t;
    s64 v;
    u8 *p;
    s32 r;

    t = func_02028114();
    v = ((s64) t << 9) + 0x800;
    func_02025254(arg0, 9, (s32) (v >> 12));
    p = func_020361ac(arg0);
    if (p != NULL) {
        if (*(s16 *) (p + 0x90) == 0 || *(s16 *) (p + 0x90) == 2) {
            r = 1;
        } else if (*(s16 *) (p + 0x94) == 0x35 && func_020abb3c(p) == 0) {
            r = 1;
        } else {
            r = 0;
        }
        if (r == 0) {
            func_02039128(arg0);
            *(V3 *) (arg0 + 0x278) = *(V3 *) (p + 0xbc);
            func_02037130(arg0, 0x300);
        }
    }
    if (func_0203535c(arg0) == 0) {
        return;
    }
    if (func_0203560c(arg0, p) != 0) {
        return;
    }
    *(s32 *) (arg0 + 0x488) = *(s32 *) (arg0 + 0x488) + 1;
    if (*data_0215a04c == 0x8003) {
        r = 0;
    } else if (*(s16 *) (arg0 + 0xfa) == 0x23) {
        r = 0;
    } else {
        if (p == NULL) {
            goto blk;
        }
        if (*(s16 *) (p + 0x90) == 0 || *(s16 *) (p + 0x90) == 2) {
            r = 1;
        } else if (*(s16 *) (p + 0x94) == 0x35 && func_020abb3c(p) == 0) {
            r = 1;
        } else {
            r = 0;
        }
        if (r != 0) {
        blk:
            func_0203e5e8(arg0, 0x5d);
            func_02035fd8(arg0);
            r = 1;
        } else if (func_02026c30(arg0, p) == 0) {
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
    func_ov003_02198408(arg0);
}
