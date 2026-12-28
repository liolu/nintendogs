/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
} Unk1;

typedef struct {
    u8 unk_00[0x2c8];
    s32 unk_2c8;
    u8 unk_2cc[0x14];
    s32 unk_2e0;
    u8 unk_2e4[0xa4];
    s32 unk_388;
    u8 unk_38c[0x2c];
    s32 unk_3b8;
} Obj;

void func_0203e4e8(void *, s32);

static inline s32 st(u8 *p) {
    s32 r = 0;
    s32 a = ((Obj *) p)->unk_2e0;
    s32 b = ((Obj *) p)->unk_3b8;
    if (b <= (s32) (((s64) a * 0x2008 + 0x800) >> 12)) {
        if (b > ((Obj *) p)->unk_388 + a) {
            r = 4;
        } else if (b > ((Obj *) p)->unk_2c8) {
            r = 5;
        } else {
            r = 6;
        }
    }
    return r;
}

s32 func_ov003_021891c8(u8 *arg0) {
    switch (((Unk1 *) arg0)->unk_8e) {
        case 2:
            switch (st(arg0)) {
                case 0:
                    func_0203e4e8(arg0, 0x367);
                    return 1;
                case 4:
                case 5:
                    func_0203e4e8(arg0, 0x362);
                    return 1;
                case 6:
                    func_0203e4e8(arg0, 0x36B);
                    return 1;
                default:
                    break;
            }
            break;
        case 0:
        case 1:
            switch (st(arg0)) {
                case 0:
                    func_0203e4e8(arg0, 0x365);
                    return 1;
                case 4:
                case 5:
                    func_0203e4e8(arg0, 0x362);
                    return 1;
                case 6:
                    func_0203e4e8(arg0, 0x36B);
                    return 1;
                default:
                    break;
            }
            break;
        case 3:
        case 4:
            switch (st(arg0)) {
                case 0:
                    func_0203e4e8(arg0, 0x36C);
                    return 1;
                case 4:
                case 5:
                    func_0203e4e8(arg0, 0x362);
                    return 1;
                case 6:
                    func_0203e4e8(arg0, 0x36B);
                    return 1;
                default:
                    break;
            }
            break;
    }
    return 0;
}
