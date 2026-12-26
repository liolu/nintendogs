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
    s32 unk_28;
    s32 unk_2c;
} Obj;

void func_02083c40(s32 arg0, s32 arg1, Obj *arg2) {
    arg2->unk_00    = arg1;
    arg2->unk_0c  = 0;
    arg2->unk_18 = arg0;
    arg2->unk_24 = 0;
    arg2->unk_04    = 0;
    arg2->unk_10 = 0x1000;
    arg2->unk_1c = 0;
    arg2->unk_28 = 0;
    arg2->unk_08    = (s32) (0 - arg0);
    arg2->unk_14 = 0;
    arg2->unk_20 = arg1;
    arg2->unk_2c = 0;
}
