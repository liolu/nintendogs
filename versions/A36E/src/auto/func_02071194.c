#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x84];
    s32 unk_84;
} Obj;

void func_02071194(s32 arg0, s32 arg1, Obj *arg2) {
    arg2->unk_84 = 0;
}
