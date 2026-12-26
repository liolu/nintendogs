#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Obj;

extern M2C_UNK data_0214f450;

u16 func_02068d20(void) {
    return ((Obj *) &data_0214f450)->unk_04;
}
