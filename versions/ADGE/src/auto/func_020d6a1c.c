#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xac];
    s32 unk_ac;
    u8 unk_b0[0x47b4];
    s32 unk_4864;
    u8 unk_4868[0x18];
    s32 unk_4880;
} Obj;

extern void *data_02159e70;

void func_020d6a1c(void) {
    ((Obj *) data_02159e70)->unk_ac   = 2;
    ((Obj *) data_02159e70)->unk_4880 = 1;
    ((Obj *) data_02159e70)->unk_4864 = 1;
}
