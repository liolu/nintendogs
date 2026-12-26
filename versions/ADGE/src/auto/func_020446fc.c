#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
} Obj;

extern void *data_0214da84;

s32 func_020446fc(void) {
    return (s32) ((Obj *) data_0214da84)->unk_04;
}
