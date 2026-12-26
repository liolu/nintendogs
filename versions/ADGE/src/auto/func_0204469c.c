#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

extern void *data_0214da84;

s32 func_0204469c(void) {
    return ((Obj *) data_0214da84)->unk_44;
}
