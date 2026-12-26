#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

extern M2C_UNK data_021544dc;

void func_02091590(void) {
    ((Obj *) &data_021544dc)->unk_00 = -1;
    ((Obj *) &data_021544dc)->unk_02 = -1;
}
