#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Obj;

extern void *data_0214da84;

s32 func_0204496c(void) {
    return (s32) ((Obj *) data_0214da84)->unk_07;
}
