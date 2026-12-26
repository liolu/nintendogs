#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

extern void *data_02159e70;

s32 func_020e2a64(void) {
    if (((Obj *) data_02159e70)->unk_b8 == 0xA) {
        return 1;
    }
    return 0;
}
