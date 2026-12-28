#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1cec];
    s32 unk_1cec;
    s32 unk_1cf0;
    u16 unk_1cf4;
    u8 unk_1cf6[0x52];
    u16 unk_1d44;
} Obj;
void func_020da86c(s32); /* extern */
void func_020e4ba4(s32 arg0, u16 arg1) {
    s32 state = ((Obj *) data_0215b8b4)->unk_1cf0;

    if (arg0 == 4 && state != 1) {
        func_020da86c(0xc);
        ((Obj *) data_0215b8b4)->unk_1d44 = arg1;
    } else {
        func_020da86c(7);
        ((Obj *) data_0215b8b4)->unk_1cec = arg0;
        ((Obj *) data_0215b8b4)->unk_1cf4 = arg1;
    }
}
