#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48b4];
    s16 unk_48b4;
    s16 unk_48b6;
} Obj;

void func_02108114(s32 arg0, s32 arg1) {
    ((Obj *) data_0215be48)->unk_48b4 = (s16) arg0;
    ((Obj *) data_0215be48)->unk_48b6 = (s16) arg1;
}
