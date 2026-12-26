#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Obj;

extern M2C_UNK data_0214f450;

u16 func_02068cd0(void) {
    return ((Obj *) &data_0214f450)->unk_0c;
}
