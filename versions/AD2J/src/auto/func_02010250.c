#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_02010250(void) {
    ((Obj *) &data_0214a570)->unk_00 = -1;
    ((Obj *) &data_0214a570)->unk_02 = -1;
}
