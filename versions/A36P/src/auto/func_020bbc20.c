#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2ec];
    s16 unk_2ec;
} Obj;

void func_020bbc20(void) {
    ((Obj *) data_02159464)->unk_2ec = 2;
}
