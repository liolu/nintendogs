#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Obj;
s32 func_02099be8(void) {
    s32 r = -1;
    u8 b;
    u8 a;

    if ((((Obj *) data_0215ae70)->unk_02 & 2) != 0) {
        b = ((Obj *) data_0215ae70)->unk_01;
        a = ((Obj *) data_0215ae70)->unk_00;
        if (b >= 0x9A && b <= 0xB7) {
            if (a >= 0x20 && a <= 0x6F) {
                r = 0;
            } else if (a >= 0x90 && a <= 0xDF) {
                r = 1;
            }
        }
    }
    return r;
}
