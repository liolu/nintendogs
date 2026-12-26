#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x110];
    s32 unk_110;
} Obj;

extern void *data_02156ec0;

s32 func_020c1794(void) {
    return ((Obj *) data_02156ec0)->unk_110;
}
