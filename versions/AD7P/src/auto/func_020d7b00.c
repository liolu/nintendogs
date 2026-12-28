#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_020d7b00(void) {
    ((Obj *) data_0215ac20)->unk_12c = 0x3C;
}
