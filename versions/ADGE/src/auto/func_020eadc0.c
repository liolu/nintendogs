#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c844;
} Obj;

void func_020eadc0(void) {
    ((Obj *) data_02159e70)->unk_c844 = 4;
}
