#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Obj;

void func_021099dc(void) {
    ((Obj *) data_0215a008)->unk_54 = 0;
}
