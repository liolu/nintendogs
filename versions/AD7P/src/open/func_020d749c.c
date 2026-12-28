#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_020d6be8(void);
void func_020d60a0(u16 arg0);
u16 func_020d629c(u16 arg0);
extern u16 data_0215ac04;
s32 func_020d6fbc(void);
u16 func_020d61f4(void);
s32 func_020d67d0(s32 arg0, s32 arg1);
s32 func_020d6bc4(s32 arg0, s32 arg1);
void func_020d7338(s32 arg0);
void func_020d7470(void);
void func_020d749c(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_020d6be8() == 0) {
        return;
    }
    func_020d60a0(data_0215ac04);
    data_0215ac04 = func_020d629c(data_0215ac04);
    temp          = (Obj *) func_020d6fbc();
    temp->unk_04  = data_0215ac04;
    temp          = (Obj *) func_020d6fbc();
    temp->unk_06  = func_020d61f4();
    ret           = (func_020d67d0((s32) func_020d7338, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_020d6bc4((s32) func_020d7470, (s32) &sp[1]);
}
