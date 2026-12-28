#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

s32 func_0209d110(Obj *arg0, s32 arg1, Unk1 *arg2) {
    s32 temp_r0;

    temp_r0 = arg0->unk_04;
    if (temp_r0 >= arg1) {
        return 0;
    }
    arg2->unk_04 = (s32) (arg2->unk_04 + (arg1 - temp_r0));
    return 1;
}
