#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x180];
    s32 unk_184;
} Obj;

void func_020f1e80(Obj *arg0) {
    arg0->unk_00     = 0;
    arg0->unk_184 = 1;
}
