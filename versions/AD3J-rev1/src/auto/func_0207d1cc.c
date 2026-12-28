#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

void func_0207d294(M2C_UNK);

void func_0207d1cc(s32 arg0, s32 arg1) {
    ((Obj *) &data_021532ac)->unk_00 = arg0;
    ((Obj *) &data_021532ac)->unk_04 = arg1;
    func_0207d294((s32) &data_021532ac);
}
