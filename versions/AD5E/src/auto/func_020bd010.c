#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
} Obj;

void func_020bd010(Obj *arg0, s32 arg1) {
    arg0->unk_14 = (s16) arg1;
}
