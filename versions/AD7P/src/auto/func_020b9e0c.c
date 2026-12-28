#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x124];
    s16 unk_124;
} Obj;

void func_020b9e0c(s32 arg0) {
    ((Obj *) data_02159b2c)->unk_124 = (s16) arg0;
}
