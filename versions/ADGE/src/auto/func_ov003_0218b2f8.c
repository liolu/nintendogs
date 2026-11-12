/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0203e5e8(void *, s32);

static inline s32 st(u8 *p) {
    s32 r = 0;
    s32 a = *(s32 *) (p + 0x2E0);
    s32 b = *(s32 *) (p + 0x3B8);
    if (b <= (s32) (((s64) a * 0x2008 + 0x800) >> 12)) {
        if (b > *(s32 *) (p + 0x388) + a) {
            r = 4;
        } else if (b > *(s32 *) (p + 0x2C8)) {
            r = 5;
        } else {
            r = 6;
        }
    }
    return r;
}

s32 func_ov003_0218b2f8(u8 *arg0) {
    switch (*(s8 *) (arg0 + 0x8E)) {
        case 2:
            switch (st(arg0)) {
                case 0:
                    func_0203e5e8(arg0, 0x367);
                    return 1;
                case 4:
                case 5:
                    func_0203e5e8(arg0, 0x362);
                    return 1;
                case 6:
                    func_0203e5e8(arg0, 0x36B);
                    return 1;
                default:
                    break;
            }
            break;
        case 0:
        case 1:
            switch (st(arg0)) {
                case 0:
                    func_0203e5e8(arg0, 0x365);
                    return 1;
                case 4:
                case 5:
                    func_0203e5e8(arg0, 0x362);
                    return 1;
                case 6:
                    func_0203e5e8(arg0, 0x36B);
                    return 1;
                default:
                    break;
            }
            break;
        case 3:
        case 4:
            switch (st(arg0)) {
                case 0:
                    func_0203e5e8(arg0, 0x36C);
                    return 1;
                case 4:
                case 5:
                    func_0203e5e8(arg0, 0x362);
                    return 1;
                case 6:
                    func_0203e5e8(arg0, 0x36B);
                    return 1;
                default:
                    break;
            }
            break;
    }
    return 0;
}
