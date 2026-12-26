#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s16 unk_08;
    s16 unk_0a;
} Obj;

void func_020f3f90(Obj *arg0) {
    arg0->unk_00   = 0;
    arg0->unk_08   = 0x1FA4;
    arg0->unk_0a = 0;
}
