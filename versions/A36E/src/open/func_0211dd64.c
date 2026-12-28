#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_0211d4c8(void);
void func_0211ca0c(u16 arg0);
u16 func_0211cc08(u16 arg0);
extern u16 data_021563a4;
s32 func_0211d884(void);
u16 func_0211cb60(void);
s32 func_0211d0e4(s32 arg0, s32 arg1);
s32 func_0211d4a4(s32 arg0, s32 arg1);
void func_0211dc00(s32 arg0);
void func_0211dd38(void);
void func_0211dd64(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_0211d4c8() == 0) {
        return;
    }
    func_0211ca0c(data_021563a4);
    data_021563a4 = func_0211cc08(data_021563a4);
    temp          = (Obj *) func_0211d884();
    temp->unk_04  = data_021563a4;
    temp          = (Obj *) func_0211d884();
    temp->unk_06  = func_0211cb60();
    ret           = (func_0211d0e4((s32) func_0211dc00, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_0211d4a4((s32) func_0211dd38, (s32) &sp[1]);
}
