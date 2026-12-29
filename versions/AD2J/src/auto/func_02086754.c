#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_02086754(void) {
    ((Obj *) data_0214d160)->unk_12c = 0x3C;
}
