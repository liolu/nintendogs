#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf];
    s8 unk_0f;
} Obj;

extern void *data_0214da84;

s32 func_02024130(void) {
    return (s32) ((Obj *) data_0214da84)->unk_0f;
}
