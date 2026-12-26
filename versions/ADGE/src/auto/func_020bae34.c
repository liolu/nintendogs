#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_020bae34(Obj *arg0) {
    arg0->unk_0c = 3;
    arg0->unk_08   = 0;
    arg0->unk_04   = 0;
}
