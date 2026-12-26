#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5034];
    s32 unk_5034;
} Obj;

void func_020d603c(void) {
    ((Obj *) data_02159e70)->unk_5034 = 0;
}
