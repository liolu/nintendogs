#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

void func_020ef7fc(void) {
    ((Obj *) &data_02154f24)->unk_24 = 0;
    ((Obj *) &data_02154f24)->unk_20 = 0;
}
