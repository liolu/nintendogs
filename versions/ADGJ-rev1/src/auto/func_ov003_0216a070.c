#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
} Obj;

void func_ov003_0216a070(s32 arg0) {
    ((Obj *) data_ov003_0216be24)->unk_40 = arg0;
}
