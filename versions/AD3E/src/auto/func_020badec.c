#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_020badec(Obj *arg0, s32 arg1) {
    arg0->unk_0c = arg1;
}
