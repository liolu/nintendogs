#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern M2C_UNK data_0215446c;

s32 func_0208ee68(void) {
    return ((Obj *) &data_0215446c)->unk_18;
}
