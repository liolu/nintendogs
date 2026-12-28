#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_020d6958(void);
void func_020d5e10(u16 arg0);
u16 func_020d600c(u16 arg0);
extern u16 data_0215ab84;
s32 func_020d6d2c(void);
u16 func_020d5f64(void);
s32 func_020d6540(s32 arg0, s32 arg1);
s32 func_020d6934(s32 arg0, s32 arg1);
void func_020d70a8(s32 arg0);
void func_020d71e0(void);
void func_020d720c(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_020d6958() == 0) {
        return;
    }
    func_020d5e10(data_0215ab84);
    data_0215ab84 = func_020d600c(data_0215ab84);
    temp          = (Obj *) func_020d6d2c();
    temp->unk_04  = data_0215ab84;
    temp          = (Obj *) func_020d6d2c();
    temp->unk_06  = func_020d5f64();
    ret           = (func_020d6540((s32) func_020d70a8, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_020d6934((s32) func_020d71e0, (s32) &sp[1]);
}
