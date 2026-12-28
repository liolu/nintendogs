#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

void func_0211e6dc(s32 arg0) {
    ((Obj *) data_021560e8)->unk_18 = arg0;
}
