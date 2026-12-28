#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_020a3044(void) {
    ((Obj *) &data_02159324)->unk_00 = -1;
    ((Obj *) &data_02159324)->unk_02 = -1;
}
