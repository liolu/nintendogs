#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

void func_0206ca80(s32 arg0) {
    ((Obj *) &data_0214d3d0)->unk_20 = arg0;
}
