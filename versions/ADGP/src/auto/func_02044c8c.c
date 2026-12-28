#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Obj;

s32 func_02044c8c(void) {
    return (s32) ((Obj *) data_0214f384)->unk_07;
}
