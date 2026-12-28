#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_ov007_0215a254(void) {
    ((Obj *) data_ov007_0215bf24)->unk_12c = 0x3C;
}
