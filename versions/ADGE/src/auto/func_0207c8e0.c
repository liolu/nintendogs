#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

extern M2C_UNK data_02153dd0;

void func_0207c8e0(Obj *arg0) {
    arg0->unk_00 = (s32) ((Unk1 *) &data_02153dd0)->unk_00;
    arg0->unk_04 = (s32) ((Unk1 *) &data_02153dd0)->unk_04;
}
