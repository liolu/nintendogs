#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
} Obj;

void func_02117a30(void) {
    ((Obj *) &data_0215bd00)->unk_24 = 0;
    ((Obj *) &data_0215bd00)->unk_20 = 0;
}
