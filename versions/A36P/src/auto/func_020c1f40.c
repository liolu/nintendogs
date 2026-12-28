#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020bd500(M2C_UNK, M2C_UNK);
void func_020c1f68(M2C_UNK);
void func_020c1fc4(M2C_UNK);

void func_020c1f40(s32 arg0) {
    data_02159470 = (s16) arg0;
    func_020bd500((s32) func_020c1fc4, (s32) func_020c1f68);
}
