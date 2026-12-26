#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
} Obj;

extern void *data_021555f4;

s32 func_020a5dcc(void) {
    return ((Obj *) data_021555f4)->unk_7c;
}
