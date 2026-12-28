#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020054e4(Obj *arg0, s32 arg1) {
    arg0->unk_bc = arg1;
}
