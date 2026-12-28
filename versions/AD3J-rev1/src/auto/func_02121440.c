#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x118];
    s32 unk_118;
    s32 unk_11c;
} Obj;

void func_02121440(s32 arg0, s32 arg1) {
    ((Obj *) data_02157b60)->unk_118 = arg0;
    ((Obj *) data_02157b60)->unk_11c = arg1;
}
