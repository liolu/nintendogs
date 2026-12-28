#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Obj;

s32 func_02044a1c(void) {
    return (s32) ((Obj *) data_0214f464)->unk_04;
}
