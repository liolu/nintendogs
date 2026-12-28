#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x15c];
    void *unk_214;
} Obj;
void func_020769fc(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020cde38(s32 arg0);
void func_02072264(Obj *arg0, void *arg1) {
    Unk1 *sub;
    s32 x;
    s32 v;

    x   = arg0->unk_b4;
    sub = (Unk1 *) (arg0->unk_214);
    if (x < 0) {
        v           = (s32) (((s64) sub->unk_00 * data_0213a5f8 + 0x800) >> 12);
        sub->unk_00 = v;
    }

    if (sub->unk_08 != 1) {
        sub->unk_08 = 1;
        func_020769fc(arg0, arg1, data_0213a610, data_0213a60c, 0);
    } else {
        func_020769fc(arg0, arg1, data_0213a610, data_0213a60c, -1);
    }

    func_020cde38(0);
}
