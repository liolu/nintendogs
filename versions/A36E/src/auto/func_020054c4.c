#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_020054c4(Obj *arg0, s32 arg1) {
    arg0->unk_b8 = arg1;
}
