#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
} Obj;

void func_02038128(Obj *arg0, s32 arg1) {
    arg0->unk_148 = (s16) (arg1 + 0x11);
}
