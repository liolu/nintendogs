#include "m2c.h"

typedef struct {
    u8 unk_00[0x1cec];
    s32 unk_1cec;
    s32 unk_1cf0;
    u16 unk_1cf4;
    u8 unk_1cf6[0x4e];
    u16 unk_1d44;
} Obj;
extern s32 data_02159e70;
void func_020d7880(s32); /* extern */
void func_020e1710(s32 arg0, u16 arg1) {
    s32 state = ((Obj *) data_02159e70)->unk_1cf0;

    if (arg0 == 4 && state != 1) {
        func_020d7880(0xc);
        ((Obj *) data_02159e70)->unk_1d44 = arg1;
    } else {
        func_020d7880(7);
        ((Obj *) data_02159e70)->unk_1cec = arg0;
        ((Obj *) data_02159e70)->unk_1cf4 = arg1;
    }
}
