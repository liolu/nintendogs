#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x508c];
    s32 unk_508c;
} Obj;

extern void *data_02159e70;

void func_020e26e0(s32 arg0) {
    ((Obj *) data_02159e70)->unk_508c = arg0;
}
