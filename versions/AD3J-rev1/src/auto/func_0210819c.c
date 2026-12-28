#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_0210819c(void) {
    return data_02148b04 + ((Obj *) data_02153704)->unk_0c;
}
