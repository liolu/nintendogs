#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

extern void *data_02155660;

void func_020bed10(s32 arg0) {
    ((Obj *) data_02155660)->unk_18 = arg0;
}
