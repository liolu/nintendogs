#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

void func_020b6024(Obj *arg0, s32 arg1) {
    arg0->unk_18 = arg1;
}
