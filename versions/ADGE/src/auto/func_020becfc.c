#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

extern void *data_02155660;

void func_020becfc(s32 arg0) {
    ((Obj *) data_02155660)->unk_1c = arg0;
}
