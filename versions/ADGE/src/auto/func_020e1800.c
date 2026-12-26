#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1ce0];
    s32 unk_1ce0;
    u8 unk_1ce4[0x2bdc];
    s32 unk_48c0;
} Obj;

extern void *data_02159e70;

void func_020e1800(void) {
    ((Obj *) data_02159e70)->unk_1ce0 = 0;
    ((Obj *) data_02159e70)->unk_48c0 = 0;
}
