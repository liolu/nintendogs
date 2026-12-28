#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_020d68ec(void);
void func_020d5da4(u16 arg0);
u16 func_020d5fa0(u16 arg0);
extern u16 data_0215ad24;
s32 func_020d6cc0(void);
u16 func_020d5ef8(void);
s32 func_020d64d4(s32 arg0, s32 arg1);
s32 func_020d68c8(s32 arg0, s32 arg1);
void func_020d703c(s32 arg0);
void func_020d7174(void);
void func_020d71a0(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_020d68ec() == 0) {
        return;
    }
    func_020d5da4(data_0215ad24);
    data_0215ad24 = func_020d5fa0(data_0215ad24);
    temp          = (Obj *) func_020d6cc0();
    temp->unk_04  = data_0215ad24;
    temp          = (Obj *) func_020d6cc0();
    temp->unk_06  = func_020d5ef8();
    ret           = (func_020d64d4((s32) func_020d703c, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_020d68c8((s32) func_020d7174, (s32) &sp[1]);
}
