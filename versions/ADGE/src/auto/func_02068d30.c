#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

extern M2C_UNK data_0214f450;

s32 func_02068d30(void) {
    return (s32) ((Obj *) &data_0214f450)->unk_02;
}
