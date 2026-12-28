#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_02093180(void) {
    return data_0213f1b8 + ((Obj *) data_0215b878)->unk_0c;
}
