/* compiler: 2.0/sp1p5 -thumb */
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
} Obj;

void func_020667fc(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_00  = 0x1000;
    arg0->unk_04  = 0;
    arg0->unk_08  = 0;
    arg0->unk_0c  = 0;
    arg0->unk_10 = arg2;
    arg0->unk_14 = arg1;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0 - arg1;
    arg0->unk_20 = arg2;
}
