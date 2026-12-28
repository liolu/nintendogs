#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d24];
    s32 unk_1d24;
} Obj;

void func_021183a4(s32 arg0) {
    ((Obj *) data_02159f08)->unk_1d24 = arg0;
}
