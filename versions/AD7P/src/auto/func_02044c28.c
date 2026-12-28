#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Obj;

s32 func_02044c28(void) {
    return (s32) ((Obj *) data_0214fc88)->unk_05;
}
