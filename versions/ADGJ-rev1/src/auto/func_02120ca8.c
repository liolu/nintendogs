#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_02120ca8(void) {
    ((Obj *) data_02157b60)->unk_12c = 0x3C;
}
