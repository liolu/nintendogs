#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x60];
    s32 unk_64;
} Obj;

void func_020e4cc4(Obj *arg0) {
    if (arg0->unk_00 != 0) {
        arg0->unk_64 = 0;
    }
}
