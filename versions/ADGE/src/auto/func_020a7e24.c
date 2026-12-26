#include "engine.h"
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

extern void *data_0215a048;

s32 func_020a7e24(void) {
    return data_0213e8f8 + ((Obj *) data_0215a048)->unk_0c;
}
