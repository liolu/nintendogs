#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Obj;
extern u8 data_0214d624[];
s32 func_020d3b58(void) {
    s32 r = -1;
    u8 b;
    u8 a;

    if ((((Obj *) data_0214d624)->unk_02 & 2) != 0) {
        b = ((Obj *) data_0214d624)->unk_01;
        a = ((Obj *) data_0214d624)->unk_00;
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
