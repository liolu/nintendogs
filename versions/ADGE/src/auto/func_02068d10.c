#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Obj;

extern M2C_UNK data_0214f450;

u16 func_02068d10(void) {
    return ((Obj *) &data_0214f450)->unk_0e;
}
