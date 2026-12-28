#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Obj;

void func_0209e43c(s32 arg0) {
    ((Obj *) &data_02150850)->unk_20 = arg0;
}
