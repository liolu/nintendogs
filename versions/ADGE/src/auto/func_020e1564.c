#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d14];
    s32 unk_1d14;
} Obj;

extern void *data_02159e70;

void func_020e1564(s32 arg0) {
    ((Obj *) data_02159e70)->unk_1d14 = arg0;
}
