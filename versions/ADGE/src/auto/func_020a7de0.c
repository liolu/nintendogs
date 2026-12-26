#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Obj;

extern void *data_021555fc;

void func_020a7de0(s32 arg0) {
    ((Obj *) data_021555fc)->unk_08 = (s16) arg0;
}
