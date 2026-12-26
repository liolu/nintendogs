#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1113c];
    s32 unk_1113c;
} Obj;

extern M2C_UNK data_02144de4;
extern void *data_02159e70;

s32 func_020e5304(void) {
    return *((M2C_UNK *) ((s8 *) &data_02144de4 + (((Obj *) data_02159e70)->unk_1113c * 8)));
}
