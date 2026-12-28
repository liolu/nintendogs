#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x484];
    s32 unk_484;
} Obj;

void func_020274f8(Obj *arg0, s32 arg1) {
    arg0->unk_484 = arg1;
}
