#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

void func_021119f4(void) {
    ((Obj *) &data_0215ba8c)->unk_30 = 1;
}
