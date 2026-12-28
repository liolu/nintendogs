#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

s32 func_020bd28c(void) {
    return ((Obj *) data_0215ca74)->unk_7c;
}
