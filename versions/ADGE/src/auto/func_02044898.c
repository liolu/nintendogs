#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    s8 unk_05;
} Obj;

extern void *data_0214da84;

s32 func_02044898(void) {
    return (s32) ((Obj *) data_0214da84)->unk_05;
}
