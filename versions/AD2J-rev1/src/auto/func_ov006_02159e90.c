#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_ov006_02159e90(void) {
    ((Obj *) data_ov006_0215bb64)->unk_12c = 0x3C;
}
