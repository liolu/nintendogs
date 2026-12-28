#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
} Obj;

void func_02071abc(s32 arg0, s32 arg1, Obj *arg2) {
    arg2->unk_88 = 0;
}
