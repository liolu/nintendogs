#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;
M2C_UNK func_02002fc0();
M2C_UNK func_02002e60();
void func_020d9518(void *arg0, s32 arg1);
void func_020d94d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020d9744(void *arg0, s32 arg1, s32 arg2);
void func_020d9464(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern M2C_UNK func_020d63d4;
s32 func_020da3c8(void) {
    u8 sp0[0x1c];
    u8 sp1c[0xc];
    u8 sp28[0x40];
    s32 ret;

    ret = -1;
    func_020d9518(sp1c, 1);
    func_02002fc0(sp0, &func_020d63d4);
    func_02002e60(sp0, sp1c);
    if (((Obj *) sp1c)->unk_06 >= 0) {
        ret = ((Obj *) sp1c)->unk_06;
        func_020d94d0(1, 0, ((Obj *) sp1c)->unk_08, ((Obj *) sp1c)->unk_06);
        func_02002fc0(sp0, &func_020d63d4);
        func_02002e60(sp0, 0);
        func_020d9744(sp28, ((Obj *) sp1c)->unk_06, ((Obj *) sp1c)->unk_08);
        func_02002fc0(sp0, &func_020d63d4);
        func_02002e60(sp0, sp28);
        func_020d9464(((Obj *) sp1c)->unk_06, 0, ((Obj *) sp1c)->unk_08, 1);
        func_02002fc0(sp0, &func_020d63d4);
        func_02002e60(sp0, sp28);
    }
    return ret;
}
