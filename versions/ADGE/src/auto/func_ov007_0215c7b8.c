#include "m2c.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

extern void *data_ov007_0215e7fc;

void func_ov007_0215c7b8(void) {
    ((Obj *) data_ov007_0215e7fc)->unk_12c = 0x3C;
}
