#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_0207cc4c(M2C_UNK);

extern M2C_UNK data_02153ddc;

void func_0207cb84(s32 arg0, s32 arg1) {
    ((Obj *) &data_02153ddc)->unk_00 = arg0;
    ((Obj *) &data_02153ddc)->unk_04 = arg1;
    func_0207cc4c((s32) &data_02153ddc);
}
