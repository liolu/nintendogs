#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

s32 func_ov007_02160934(void) {
    return ((Obj *) data_ov007_02163ce0)->unk_34;
}
