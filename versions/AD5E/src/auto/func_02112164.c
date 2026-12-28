#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d14];
    s32 unk_1d14;
} Obj;

void func_02112164(s32 arg0) {
    ((Obj *) data_02159f08)->unk_1d14 = arg0;
}
