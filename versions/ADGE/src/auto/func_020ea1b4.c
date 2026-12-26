#include "engine.h"
#include "m2c.h"

typedef struct {
    s16 unk_00;
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1a;
    u16 unk_1c;
} Obj;

void func_020ea1b4(Obj *arg0, s32 arg1) {
    u16 temp_r2;

    arg0->unk_00    = (s16) (arg1 + 7);
    temp_r2                      = (u16) arg1;
    arg0->unk_02    = temp_r2;
    arg0->unk_04    = (s16) (arg1 + 0x13);
    arg0->unk_06    = (s16) (arg1 + 0xC);
    arg0->unk_08    = (s16) (arg1 + 0x23);
    arg0->unk_0a  = (s16) (arg1 + 0x1E);
    arg0->unk_0c  = (s16) (arg1 + 0x19);
    arg0->unk_0e  = (s16) (arg1 + 0x35);
    arg0->unk_10 = (s16) (arg1 + 0x30);
    arg0->unk_12 = (s16) (arg1 + 0x2B);
    arg0->unk_14 = (s16) (arg1 + 0x44);
    arg0->unk_16 = (s16) (arg1 + 0x3F);
    arg0->unk_18 = (s16) (arg1 + 0x3A);
    arg0->unk_1a = (s16) (arg1 + 5);
    arg0->unk_1c = temp_r2;
}
