#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;
M2C_UNK func_02002fc0();
M2C_UNK func_02002e60();
void func_020a53f8(void *arg0, s32 arg1);
void func_020a53b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020a5598(void *arg0, s32 arg1, s32 arg2);
void func_020a5344(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern M2C_UNK func_020a2254;
s32 func_020a61d8(void) {
    u8 sp0[0x1c];
    u8 sp1c[0xc];
    u8 sp28[0x40];
    s32 ret;

    ret = -1;
    func_020a53f8(sp1c, 2);
    func_02002fc0(sp0, &func_020a2254);
    func_02002e60(sp0, sp1c);
    if (((Obj *) sp1c)->unk_06 >= 0) {
        ret = ((Obj *) sp1c)->unk_06;
        func_020a53b0(2, 1, ((Obj *) sp1c)->unk_08, ((Obj *) sp1c)->unk_06);
        func_02002fc0(sp0, &func_020a2254);
        func_02002e60(sp0, 0);
        func_020a5598(sp28, ((Obj *) sp1c)->unk_06, ((Obj *) sp1c)->unk_08);
        func_02002fc0(sp0, &func_020a2254);
        func_02002e60(sp0, sp28);
        func_020a5344(((Obj *) sp1c)->unk_06, 1, ((Obj *) sp1c)->unk_08, 2);
        func_02002fc0(sp0, &func_020a2254);
        func_02002e60(sp0, sp28);
    }
    return ret;
}
