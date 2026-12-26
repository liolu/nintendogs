#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d20];
    s32 unk_1d20;
} Obj;

extern void *data_02159e70;

void func_020e778c(s32 arg0) {
    ((Obj *) data_02159e70)->unk_1d20 = arg0;
}
