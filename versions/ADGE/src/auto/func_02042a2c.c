#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x9];
    s8 unk_09;
} Obj;

extern void *data_0214da84;

s32 func_02042a2c(void) {
    return (s32) ((Obj *) data_0214da84)->unk_09;
}
