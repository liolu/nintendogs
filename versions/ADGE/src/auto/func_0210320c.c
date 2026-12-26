#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

extern void *data_0215a038;

void func_0210320c(void) {
    ((Obj *) data_0215a038)->unk_04 = 0;
}
