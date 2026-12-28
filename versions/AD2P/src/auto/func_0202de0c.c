#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

s8 func_0202de0c(Obj *arg0) {
    return *((u8 *) ((s8 *) &data_0213cd87 + (arg0->unk_152 * 8)));
}
