#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;

void func_0203e978(Obj *arg0, s32 arg1) {
    arg0->unk_ea = (s16) arg1;
}
