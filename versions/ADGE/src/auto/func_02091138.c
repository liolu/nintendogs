#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
} Obj;

extern M2C_UNK data_021544dc;

void func_02091138(void) {
    ((Obj *) &data_021544dc)->unk_94 = 0;
}
