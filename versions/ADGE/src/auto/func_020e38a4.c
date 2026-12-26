#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x334];
    s16 unk_334;
} Obj;

extern void *data_02159e70;

s32 func_020e38a4(void) {
    return (s32) (s16) (((Obj *) data_02159e70)->unk_334 - 1);
}
