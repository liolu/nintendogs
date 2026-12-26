#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

extern void *data_0214da84;

void func_020446b0(s32 arg0) {
    ((Obj *) data_0214da84)->unk_44 = arg0;
}
