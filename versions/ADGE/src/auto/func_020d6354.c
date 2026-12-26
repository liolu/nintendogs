#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1de8];
    s32 unk_1de8;
} Obj;

extern void *data_02159e70;

void func_020d6354(s32 arg0) {
    ((Obj *) data_02159e70)->unk_1de8 = arg0;
}
