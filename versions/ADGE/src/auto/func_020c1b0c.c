#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x118];
    s32 unk_118;
    s32 unk_11c;
} Obj;

extern void *data_02156ec0;

void func_020c1b0c(s32 arg0, s32 arg1) {
    ((Obj *) data_02156ec0)->unk_118 = arg0;
    ((Obj *) data_02156ec0)->unk_11c = arg1;
}
