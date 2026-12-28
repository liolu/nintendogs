#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

void func_ov007_021596a8(s32 arg0) {
    ((Obj *) data_ov007_0215bf20)->unk_20 = arg0;
}
