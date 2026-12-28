#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

s32 func_02068334(void) {
    return (s32) ((Obj *) &data_0214d2d0)->unk_0a;
}
