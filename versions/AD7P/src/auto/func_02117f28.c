#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_02117f28(Obj *arg0) {
    arg0->unk_1c = 4;
}
