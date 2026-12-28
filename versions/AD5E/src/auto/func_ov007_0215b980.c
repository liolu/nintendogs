#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_ov007_0215b980(s32 arg0) {
    ((Obj *) data_ov007_0215e800)->unk_14 = arg0;
}
