#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020a7e24(void) {
    return data_0213e918 + ((Obj *) data_02159e98)->unk_0c;
}
