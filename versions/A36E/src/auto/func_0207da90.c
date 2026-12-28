#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    M2C_UNK *unk_00;
} Obj;

void func_0207da90(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_00                             = &data_02127c98;
    M2C_FIELD((s32) arg0, s32 *, 4)          = arg1;
    M2C_FIELD((s32) arg0, volatile s32 *, 8) = arg2;
    M2C_FIELD((s32) arg0, s32 *, 0xC)        = 0;
}
