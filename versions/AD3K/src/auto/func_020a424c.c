#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_020a424c(void) {
    ((Obj *) &data_0215c934)->unk_00 = -1;
    ((Obj *) &data_0215c934)->unk_02 = -1;
}
