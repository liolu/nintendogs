#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
} Obj;

void func_0203635c(Obj *arg0, s32 arg1) {
    arg0->unk_13e = (s16) arg1;
}
