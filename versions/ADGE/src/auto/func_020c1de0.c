#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s16 unk_28;
} Obj;

void func_020c1de0(Obj *arg0) {
    arg0->unk_28 = 1;
    arg0->unk_00    = 0;
    arg0->unk_04    = 0x5000;
    arg0->unk_08    = 0xA000;
    arg0->unk_0c  = 0;
    arg0->unk_10 = 0x5000;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0x1000;
    arg0->unk_20 = 0;
    arg0->unk_24 = 0x14000;
}
