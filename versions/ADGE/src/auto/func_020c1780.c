#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
} Obj;

extern void *data_02156ec0;

s32 func_020c1780(void) {
    return ((Obj *) data_02156ec0)->unk_10c;
}
