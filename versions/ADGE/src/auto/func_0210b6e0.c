#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
} Obj;

extern void *data_02159e70;

void func_0210b6e0(void) {
    ((Obj *) data_02159e70)->unk_4868 = 1;
}
