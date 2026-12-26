#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_02091590(void) {
    ((Obj *) &data_021544dc)->unk_00 = -1;
    ((Obj *) &data_021544dc)->unk_02 = -1;
}
