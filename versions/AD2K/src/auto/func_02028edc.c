#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

s8 func_02028edc(Obj *arg0) {
    return *((u8 *) ((s8 *) &data_0213f05f + (arg0->unk_152 * 8)));
}
