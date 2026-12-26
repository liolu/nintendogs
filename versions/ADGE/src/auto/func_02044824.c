#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x60];
    s32 unk_60;
} Obj;

extern void *data_0214da84;

s32 func_02044824(void) {
    return ((Obj *) data_0214da84)->unk_60;
}
