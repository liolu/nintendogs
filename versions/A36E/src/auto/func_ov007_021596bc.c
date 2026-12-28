#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

void func_ov007_021596bc(s32 arg0) {
    ((Obj *) data_ov007_0215bf20)->unk_18 = arg0;
}
