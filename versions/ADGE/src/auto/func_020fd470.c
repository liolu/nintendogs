#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

extern void *data_0215a030;

void func_020fd470(s32 arg0) {
    ((Obj *) data_0215a030)->unk_2c = arg0;
}
