#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1cf0];
    s32 unk_1cf0;
} Obj;

extern void *data_02159e70;

void func_020e11e4(s32 arg0) {
    ((Obj *) data_02159e70)->unk_1cf0 = arg0;
}
