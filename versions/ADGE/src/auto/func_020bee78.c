#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj;

extern void *data_02155660;

s32 func_020bee78(void) {
    return ((Obj *) data_02155660)->unk_54;
}
