#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

extern M2C_UNK data_0214f450;

u16 func_02068cc0(void) {
    return ((Obj *) &data_0214f450)->unk_06;
}
