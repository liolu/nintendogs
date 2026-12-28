#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

void func_020f18ec(void) {
    ((Obj *) data_0215ba08)->unk_19c = 1;
}
