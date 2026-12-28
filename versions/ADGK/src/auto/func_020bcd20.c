#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2ec];
    s16 unk_2ec;
} Obj;

void func_020bcd20(void) {
    ((Obj *) data_0215ca74)->unk_2ec = 0;
}
