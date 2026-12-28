#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_0211fdac(void);
void func_0211f2f0(u16 arg0);
u16 func_0211f4ec(u16 arg0);
extern u16 data_02157b44;
s32 func_02120168(void);
u16 func_0211f444(void);
s32 func_0211f9c8(s32 arg0, s32 arg1);
s32 func_0211fd88(s32 arg0, s32 arg1);
void func_021204e4(s32 arg0);
void func_0212061c(void);
void func_02120648(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_0211fdac() == 0) {
        return;
    }
    func_0211f2f0(data_02157b44);
    data_02157b44 = func_0211f4ec(data_02157b44);
    temp          = (Obj *) func_02120168();
    temp->unk_04  = data_02157b44;
    temp          = (Obj *) func_02120168();
    temp->unk_06  = func_0211f444();
    ret           = (func_0211f9c8((s32) func_021204e4, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_0211fd88((s32) func_0212061c, (s32) &sp[1]);
}
