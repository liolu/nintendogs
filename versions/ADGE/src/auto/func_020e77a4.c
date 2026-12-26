#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d24];
    s32 unk_1d24;
} Obj;

extern void *data_02159e70;

void func_020e77a4(s32 arg0) {
    ((Obj *) data_02159e70)->unk_1d24 = arg0;
}
