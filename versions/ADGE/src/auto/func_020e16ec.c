#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48b4];
    s16 unk_48b4;
    s16 unk_48b6;
} Obj;

extern void *data_02159e70;

void func_020e16ec(s32 arg0, s32 arg1) {
    ((Obj *) data_02159e70)->unk_48b4 = (s16) arg0;
    ((Obj *) data_02159e70)->unk_48b6 = (s16) arg1;
}
