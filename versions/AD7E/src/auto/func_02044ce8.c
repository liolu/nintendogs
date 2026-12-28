#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
} Obj;

s32 func_02044ce8(void) {
    return (s32) ((Obj *) data_0214fb88)->unk_08;
}
