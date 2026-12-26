#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

extern void *data_021555fc;

void func_020a7d84(s32 arg0) {
    ((Obj *) data_021555fc)->unk_04 = arg0;
}
