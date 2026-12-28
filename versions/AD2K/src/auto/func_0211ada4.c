#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

void func_0211ada4(void) {
    ((Obj *) data_0215ee14)->unk_19c = 1;
}
