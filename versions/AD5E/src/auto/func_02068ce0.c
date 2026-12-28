#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;

s32 func_02068ce0(void) {
    return (s32) ((Obj *) &data_0214f470)->unk_0a;
}
