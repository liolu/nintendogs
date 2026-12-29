#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_02085858(void);
void func_02084d9c(u16 arg0);
u16 func_02084f98(u16 arg0);
extern u16 data_0214d144;
s32 func_02085c14(void);
u16 func_02084ef0(void);
s32 func_02085474(s32 arg0, s32 arg1);
s32 func_02085834(s32 arg0, s32 arg1);
void func_02085f90(s32 arg0);
void func_020860c8(void);
void func_020860f4(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_02085858() == 0) {
        return;
    }
    func_02084d9c(data_0214d144);
    data_0214d144 = func_02084f98(data_0214d144);
    temp          = (Obj *) func_02085c14();
    temp->unk_04  = data_0214d144;
    temp          = (Obj *) func_02085c14();
    temp->unk_06  = func_02084ef0();
    ret           = (func_02085474((s32) func_02085f90, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_02085834((s32) func_020860c8, (s32) &sp[1]);
}
