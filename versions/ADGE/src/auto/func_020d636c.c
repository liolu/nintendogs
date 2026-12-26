#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1de4];
    s32 unk_1de4;
} Obj;

extern void *data_02159e70;

void func_020d636c(s32 arg0) {
    ((Obj *) data_02159e70)->unk_1de4 = arg0;
}
