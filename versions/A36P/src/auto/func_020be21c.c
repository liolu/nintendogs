#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

s32 func_020be21c(void) {
    return data_02142884 + ((Obj *) data_02159428)->unk_0c;
}
