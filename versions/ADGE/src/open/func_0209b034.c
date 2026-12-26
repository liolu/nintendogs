#include "m2c.h"

typedef struct {
    s16 unk_00;
    s8 unk_02;
    s8 unk_03;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    u8 unk_04[0x12];
    s16 unk_16;
    s32 unk_18;
    s32 unk_1c;
} Obj;
u8 *func_020cf4e4(s16);
s32 func_0209b034(Obj *arg0, s32 arg1) {
    s32 i;
    s32 r4;
    Unk1 *q;

    switch (arg1) {
        case 2:
            r4 = arg0->unk_1c;
            break;
        case 1:
            r4 = arg0->unk_18 * arg0->unk_16 / 100;
            break;
        case 3:
            r4 = 0;
            i  = r4;
            for (; i < 200; i++) {
                q = (Unk1 *) (func_020cf4e4((s16) i));
                if (arg0->unk_00 == q->unk_02 &&
                    arg0->unk_02 == q->unk_00) {
                    if (q->unk_03 > 1) {
                        r4 = 1;
                        break;
                    }
                }
            }
            if (r4 != 0) {
                r4 = 0;
            } else {
                r4 = arg0->unk_18;
            }
            break;
        default:
            r4 = arg0->unk_18;
            break;
    }
    return r4 / 10 * 10;
}
