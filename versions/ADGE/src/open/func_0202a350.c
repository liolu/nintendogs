#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    u32 unk_54;
    u8 unk_58[0x8];
    u32 unk_60;
    u8 unk_64[0x8];
    u32 unk_6c;
} Obj;
extern M2C_UNK data_02150e58;
s32 func_0202f024(s32, s32, s32);
s32 func_0202eddc(s32, s32, s32);
s32 func_0202a350(s32 arg0) {
    u32 local[3];

    local[0] = ((Obj *) &data_02150e58)->unk_54;
    local[1] = ((Obj *) &data_02150e58)->unk_60;
    local[2] = ((Obj *) &data_02150e58)->unk_6c;
    return func_02009f28(local, (void *) (arg0 + 0x18C)) ? 1 : 2;
}
