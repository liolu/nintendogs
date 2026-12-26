#include "m2c.h"

typedef struct {
    u8 unk_00[0x9e8];
    u16 *unk_9e8;
} Obj;

extern M2C_UNK data_0213aa2c;

s8 func_02027458(Obj *arg0) {
    return *((u8 *) ((s8 *) &data_0213aa2c + (*arg0->unk_9e8 * 0x64)));
}
