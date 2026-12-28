#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
} Obj;

void func_02071eb0(s32 arg0, s32 arg1) {
    M2C_FIELD((((Obj *) data_02152180)->unk_80 + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
