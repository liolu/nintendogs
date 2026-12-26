#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

extern M2C_UNK data_0214f450;

u16 func_02068c80(void) {
    return ((Obj *) &data_0214f450)->unk_18;
}
