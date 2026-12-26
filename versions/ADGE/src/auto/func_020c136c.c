#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_020c136c(void) {
    ((Obj *) data_02156ec0)->unk_12c = 0x3C;
}
