#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1d80];
    s32 unk_1d80;
} Obj;

extern void *data_02159e70;

s32 func_020ee348(void) {
    return ((Obj *) data_02159e70)->unk_1d80;
}
