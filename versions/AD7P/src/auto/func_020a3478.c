#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Obj;

void func_020a3478(void) {
    ((Obj *) &data_02159a0c)->unk_00 = -1;
    ((Obj *) &data_02159a0c)->unk_02 = -1;
}
