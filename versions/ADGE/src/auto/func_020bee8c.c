#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u16 unk_28;
} Obj;

extern void *data_02155660;

s32 func_020bee8c(void) {
    return (s32) ((Obj *) data_02155660)->unk_28;
}
