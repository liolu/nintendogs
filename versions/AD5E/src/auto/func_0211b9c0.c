#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c844;
} Obj;

void func_0211b9c0(void) {
    ((Obj *) data_02159f08)->unk_c844 = 4;
}
