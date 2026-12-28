#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj;

void func_02119578(void) {
    ((Obj *) data_0215bf9c)->unk_54 = 0;
}
