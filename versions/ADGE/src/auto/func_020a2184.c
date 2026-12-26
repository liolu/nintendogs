#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4868];
    s32 unk_4868;
    u8 unk_486c[0xc8f4];
    u16 unk_11160;
} Obj;

extern void *data_02159e70;

void func_020a2184(void) {
    if (((Obj *) data_02159e70)->unk_11160 == 0) {
        ((Obj *) data_02159e70)->unk_4868 = 1;
    }
}
