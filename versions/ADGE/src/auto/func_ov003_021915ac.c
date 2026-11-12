/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 w0;
    s32 w1;
    s32 w2;
} Triple12;

extern u16 *data_0215a04c;
s32 func_020361ac(s32);
s32 func_020abb3c(s32);
s32 func_0203535c(s32);
s32 func_0203560c(s32, s32);
s32 func_02026c30(s32, s32);
void func_0202fa5c(s32);
void func_02035fd8(s32);
void func_0203e5e8(s32, s32);
s32 func_02036768(s32, s32, s32, s32, s32);
void func_ov003_02196c40(s32, s32, s32, s32);

static inline s32 cond_type(u8 *p) {
    if (*(s16 *) (p + 144) == 0 || *(s16 *) (p + 144) == 2) {
        return 1;
    }
    if (*(s16 *) (p + 148) == 53 && func_020abb3c((s32) p) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_021915ac(u8 *arg0) {
    u8 *r4;
    s32 r0v;
    s32 r6;
    s32 sp4;
    Triple12 sp8;

    r4 = (u8 *) func_020361ac((s32) arg0);
    if (r4 != 0) {
        if (cond_type(r4) == 0) {
            *(Triple12 *) (arg0 + 948) = *(Triple12 *) (r4 + 188);
        }
    }
    if (func_0203535c((s32) arg0) == 0) {
        return;
    }
    if (func_0203560c((s32) arg0, (s32) r4) != 0) {
        return;
    }
    *(s32 *) (arg0 + 1160) += 1;
    if (*data_0215a04c == 0x8003) {
        r0v = 0;
    } else if (*(s16 *) (arg0 + 250) == 35) {
        r0v = 0;
    } else if (r4 == 0 || cond_type(r4) != 0) {
        func_0203e5e8((s32) arg0, 93);
        func_02035fd8((s32) arg0);
        r0v = 1;
    } else if (func_02026c30((s32) arg0, (s32) r4) == 0) {
        r0v = 0;
    } else {
        func_0202fa5c((s32) arg0);
        func_02035fd8((s32) arg0);
        r0v = 1;
    }
    if (r0v != 0) {
        return;
    }
    if (r4 == 0) {
        return;
    }
    r6  = *(s32 *) (r4 + 248);
    sp8 = *(Triple12 *) (r4 + 188);
    func_ov003_02196c40((s32) arg0, func_02036768((s32) arg0, (s32) r4, (s32) &sp8, (s32) &sp8, (s32) &sp4), r6, (s32) r4);
}
