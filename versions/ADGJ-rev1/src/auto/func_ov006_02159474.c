#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;

s32 func_ov006_02159474(void) {
    return ((Obj *) data_ov006_0215bb60)->unk_34;
}
