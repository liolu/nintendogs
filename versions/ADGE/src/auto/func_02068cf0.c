#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
} Obj;

extern M2C_UNK data_0214f450;

s32 func_02068cf0(void) {
    return (s32) ((Obj *) &data_0214f450)->unk_08;
}
