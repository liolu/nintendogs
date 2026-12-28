#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x84];
    s32 unk_80;
} Obj;

void func_02071e6c(s32 arg0, s32 arg1, Obj *arg2) {
    arg2->unk_80 = 0;
}
