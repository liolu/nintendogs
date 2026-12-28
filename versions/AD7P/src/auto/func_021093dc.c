#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5090];
    s32 unk_508c;
} Obj;

void func_021093dc(s32 arg0) {
    ((Obj *) data_0215bd78)->unk_508c = arg0;
}
