#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1ce0];
    s32 unk_1ce0;
    u8 unk_1ce4[0x2bdc];
    s32 unk_48c0;
} Obj;

void func_02108270(void) {
    ((Obj *) data_0215bca8)->unk_1ce0 = 0;
    ((Obj *) data_0215bca8)->unk_48c0 = 0;
}
