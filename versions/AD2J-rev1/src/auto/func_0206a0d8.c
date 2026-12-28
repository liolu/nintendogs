#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

s32 func_0206a0d8(void) {
    return (s32) ((Obj *) &data_0214e9b0)->unk_0a;
}
