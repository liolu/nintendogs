#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_020054dc(Obj *arg0, s32 arg1) {
    arg0->unk_6c = arg1;
}
