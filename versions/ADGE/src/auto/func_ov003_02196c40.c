/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028114(void *);
s32 func_0203523c(void *);
s32 func_02035250(void *);
s32 func_020362a8(void *, void *);
void func_0203e5e8(void *, s32);
extern u8 data_02139e0c[];
extern s32 *data_0214da84;

s32 func_ov003_02196c40(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 kind;
    u16 r;
    s32 seed;
    s32 fx;
    u16 a;
    u16 c;

    if (arg3 != 0) {
        kind = func_020362a8(arg0, arg3);
        if (func_02035250(arg0) != 0 || func_0203523c(arg0) != 0) {
            return 0;
        }
        if (*(s16 *) ((u8 *) arg3 + 0x96) == 5) {
            return 0;
        }
        if ((u16) * (s16 *) ((u8 *) arg3 + 0x96) <= 1) {
            return 0;
        }
        a              = (u16) (6 - data_02139e0c[*(s8 *) ((u8 *) arg0 + 0x8D)]);
        seed           = *data_0214da84 * 0x10DCD + 1;
        *data_0214da84 = seed;
        c              = (u16) (a * 0x32);
        r              = (u16) ((u32) (c * (u16) seed) >> 16);
        if (*(s16 *) ((u8 *) arg0 + 0xEA) == 0x3F8) {
            r = r + 1;
        }
        switch (kind) {
            case 2:
                fx = func_02028114(arg0);
                if (arg1 < (s32) ((((s64) (arg2 + 0x4000) * fx) + 0x800) >> 12)) {
                    switch (r) {
                        case 0:
                            func_0203e5e8(arg0, 0x3F8);
                            return 1;
                        case 1:
                            func_0203e5e8(arg0, 0x3FA);
                            return 1;
                        case 2:
                            func_0203e5e8(arg0, 0x3FB);
                            return 1;
                        case 3:
                            func_0203e5e8(arg0, 0x3FC);
                            return 1;
                        case 4:
                            func_0203e5e8(arg0, 0x3FD);
                            return 1;
                        default:
                            return 0;
                    }
                } else {
                    switch (r) {
                        case 0:
                            func_0203e5e8(arg0, 0x3F8);
                            return 1;
                        case 1:
                            func_0203e5e8(arg0, 0x3F9);
                            return 1;
                        case 2:
                            func_0203e5e8(arg0, 0x3FA);
                            return 1;
                        case 3:
                            func_0203e5e8(arg0, 0x3FB);
                            return 1;
                        case 4:
                            func_0203e5e8(arg0, 0x3FC);
                            return 1;
                        case 5:
                            func_0203e5e8(arg0, 0x3FD);
                            return 1;
                        default:
                            return 0;
                    }
                }
            case 0:
            case 1:
                switch (r) {
                    case 0:
                        func_0203e5e8(arg0, 0x3F8);
                        return 1;
                    case 1:
                        func_0203e5e8(arg0, 0x3FB);
                        return 1;
                    default:
                        return 0;
                }
        }
    }
    return 0;
}
