#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_0207c758(Obj *arg0) {
    arg0->unk_00 = (s32) ((Unk1 *) &data_02155c50)->unk_00;
    arg0->unk_04 = (s32) ((Unk1 *) &data_02155c50)->unk_04;
}
