#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    u32 unk_54;
    u8 unk_58[0x8];
    u32 unk_60;
    u8 unk_64[0x8];
    u32 unk_6c;
} Obj;
s32 func_0202ef18(s32, s32, s32);
s32 func_0202ecd0(s32, s32, s32);
s32 func_0202a2fc(s32 arg0) {
    u32 local[3];

    local[0] = ((Obj *) &data_02150330)->unk_54;
    local[1] = ((Obj *) &data_02150330)->unk_60;
    local[2] = ((Obj *) &data_02150330)->unk_6c;
    return func_02009e8c(local, (void *) (arg0 + 0x18C)) ? 1 : 2;
}
