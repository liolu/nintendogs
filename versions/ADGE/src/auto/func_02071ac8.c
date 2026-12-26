#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
} Obj;

extern void *data_0215087c;

void func_02071ac8(s32 arg0, s32 arg1) {
    M2C_FIELD((((Obj *) data_0215087c)->unk_80 + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
