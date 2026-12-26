#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Obj;

extern M2C_UNK data_0215422c;

s32 func_02088dd0(void) {
    if (((Obj *) &data_0215422c)->unk_38 != 0) {
        return 0;
    }
    ((Obj *) &data_0215422c)->unk_38 = 1;
    return 1;
}
