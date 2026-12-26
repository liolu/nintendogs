#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

extern M2C_UNK data_0213b3e7;

s8 func_0202daec(Obj *arg0) {
    return *((u8 *) ((s8 *) &data_0213b3e7 + (arg0->unk_152 * 8)));
}
