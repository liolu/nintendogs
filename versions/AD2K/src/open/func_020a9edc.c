#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;
M2C_UNK func_020860fc();
M2C_UNK func_02085f9c();
void func_020a91cc(s32 arg0, s32 arg1);
void func_020a9184(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020a924c(s32 arg0, s32 arg1, s32 arg2);
void func_020a9118(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern M2C_UNK func_020a6088;
s32 func_020a9edc(void) {
    u8 sp0[0x1c];
    u8 sp1c[0xc];
    u8 sp28[0x40];
    s32 ret;

    ret = -1;
    func_020a91cc((s32) sp1c, 3);
    func_020860fc(sp0, &func_020a6088);
    func_02085f9c(sp0, sp1c);
    if (((Obj *) sp1c)->unk_06 >= 0) {
        ret = ((Obj *) sp1c)->unk_06;
        func_020a9184(3, 2, ((Obj *) sp1c)->unk_08, ((Obj *) sp1c)->unk_06);
        func_020860fc(sp0, &func_020a6088);
        func_02085f9c(sp0, 0);
        func_020a924c((s32) sp28, ((Obj *) sp1c)->unk_06, ((Obj *) sp1c)->unk_08);
        func_020860fc(sp0, &func_020a6088);
        func_02085f9c(sp0, sp28);
        func_020a9118(((Obj *) sp1c)->unk_06, 2, ((Obj *) sp1c)->unk_08, 3);
        func_020860fc(sp0, &func_020a6088);
        func_02085f9c(sp0, sp28);
    }
    return ret;
}
