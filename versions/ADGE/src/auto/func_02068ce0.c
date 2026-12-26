#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

extern M2C_UNK data_0214f450;

s32 func_02068ce0(void) {
    return (s32) ((Obj *) &data_0214f450)->unk_0a;
}
