#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x50];
    s16 unk_70;
    u8 unk_72[0xa];
    s32 unk_7c;
} Obj;
s32 func_020fe014(s32, s32, s32, s32);
s32 func_020a8818(s32);
void func_020ff4c4(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_70 = (s16) arg2;
    arg0->unk_7c =
        func_020fe014(arg1, arg2, arg0->unk_1c + 4, func_020a8818(M2C_FIELD(M2C_FIELD(arg0->unk_1c, s32 *, 0), s32 *, 8)));
}
