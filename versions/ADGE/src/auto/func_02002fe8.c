#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

extern M2C_UNK data_0214cd5c;

s32 func_02002fe8(void) {
    return ((Obj *) &data_0214cd5c)->unk_34;
}
