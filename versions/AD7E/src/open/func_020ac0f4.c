#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_020ab840(void);
void func_020aacf8(u16 arg0);
u16 func_020aaef4(u16 arg0);
extern u16 data_02158884;
s32 func_020abc14(void);
u16 func_020aae4c(void);
s32 func_020ab428(s32 arg0, s32 arg1);
s32 func_020ab81c(s32 arg0, s32 arg1);
void func_020abf90(s32 arg0);
void func_020ac0c8(void);
void func_020ac0f4(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_020ab840() == 0) {
        return;
    }
    func_020aacf8(data_02158884);
    data_02158884 = func_020aaef4(data_02158884);
    temp          = (Obj *) func_020abc14();
    temp->unk_04  = data_02158884;
    temp          = (Obj *) func_020abc14();
    temp->unk_06  = func_020aae4c();
    ret           = (func_020ab428((s32) func_020abf90, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_020ab81c((s32) func_020ac0c8, (s32) &sp[1]);
}
