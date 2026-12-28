#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x11168];
    u8 unk_11164;
} Obj;

s32 func_0210876c(void) {
    return (s32) ((Obj *) data_0215bd78)->unk_11164;
}
