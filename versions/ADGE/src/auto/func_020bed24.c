#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

extern void *data_02155660;

void func_020bed24(s32 arg0) {
    ((Obj *) data_02155660)->unk_14 = arg0;
}
