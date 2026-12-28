#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;
s32 func_020d79a4(void);
void func_020d6e5c(u16 arg0);
u16 func_020d7058(u16 arg0);
extern u16 data_0215db24;
s32 func_020d7d78(void);
u16 func_020d6fb0(void);
s32 func_020d758c(s32 arg0, s32 arg1);
s32 func_020d7980(s32 arg0, s32 arg1);
void func_020d80f4(s32 arg0);
void func_020d822c(void);
void func_020d8258(void) {
    u16 sp[2];
    Obj *temp;
    s32 ret;

    if (func_020d79a4() == 0) {
        return;
    }
    func_020d6e5c(data_0215db24);
    data_0215db24 = func_020d7058(data_0215db24);
    temp          = (Obj *) func_020d7d78();
    temp->unk_04  = data_0215db24;
    temp          = (Obj *) func_020d7d78();
    temp->unk_06  = func_020d6fb0();
    ret           = (func_020d758c((s32) func_020d80f4, (s32) &sp[0]) != 0);
    if (ret != 0) {
        return;
    }
    func_020d7980((s32) func_020d822c, (s32) &sp[1]);
}
