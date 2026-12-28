#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_0211fda4(void);
void func_0211f2e8(u16 arg0);
u16 func_0211f4e4(u16 arg0);
extern u16 data_02157b44;
s32 func_02120160(void);
u16 func_0211f43c(void);
s32 func_0211f9c0(s32 arg0, s32 arg1);
s32 func_0211fd80(s32 arg0, s32 arg1);
void func_021204dc(s32 arg0);
void func_02120614(void);
void func_02120640(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_0211fda4() == 0) {
        return;
    }
    func_0211f2e8(data_02157b44);
    data_02157b44 = func_0211f4e4(data_02157b44);
    temp          = (Obj *) func_02120160();
    temp->unk_04  = data_02157b44;
    temp          = (Obj *) func_02120160();
    temp->unk_06  = func_0211f43c();
    ret           = (func_0211f9c0((s32) func_021204dc, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_0211fd80((s32) func_02120614, (s32) &sp[1]);
}
