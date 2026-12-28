#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d20];
    s32 unk_1d20;
} Obj;

void func_0210e27c(s32 arg0) {
    ((Obj *) data_0215bca8)->unk_1d20 = arg0;
}
