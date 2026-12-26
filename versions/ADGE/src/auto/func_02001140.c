#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    u16 unk_34;
} Obj;

extern M2C_UNK data_0214cca4;

s32 func_02001140(s32 arg0) {
    return ((Obj *) &data_0214cca4)->unk_34 & arg0;
}
