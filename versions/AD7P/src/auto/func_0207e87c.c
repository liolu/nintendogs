#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    M2C_UNK *unk_00;
} Obj;

void func_0207e87c(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_00                             = &data_0212b534;
    M2C_FIELD((s32) arg0, s32 *, 4)          = arg1;
    M2C_FIELD((s32) arg0, volatile s32 *, 8) = arg2;
    M2C_FIELD((s32) arg0, s32 *, 0xC)        = 0;
}
