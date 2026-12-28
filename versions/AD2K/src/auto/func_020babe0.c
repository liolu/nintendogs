#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x124];
    s16 unk_124;
} Obj;

void func_020babe0(s32 arg0) {
    ((Obj *) data_0215ca54)->unk_124 = (s16) arg0;
}
