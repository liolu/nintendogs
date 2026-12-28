#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Obj;

void func_0212356c(void) {
    ((Obj *) data_02159eb4)->unk_4868 = 1;
}
