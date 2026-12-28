#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x58];
    s32 unk_58;
} Obj;

void func_020bd5e4(Obj *arg0) {
    arg0->unk_58 = 0;
}
