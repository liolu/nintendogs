#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;

s32 func_02027448(Obj *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_0213c410 + (*arg0->unk_9e8 * 0x64)));
}
