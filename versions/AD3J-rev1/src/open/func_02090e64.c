#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;
M2C_UNK func_02002f5c();
M2C_UNK func_02002dfc();
void func_0208ffb4(void *arg0, s32 arg1);
void func_0208ff6c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_020901e0(void *arg0, s32 arg1, s32 arg2);
void func_0208ff00(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern M2C_UNK func_0208cf74;
s32 func_02090e64(void) {
    u8 sp0[0x1c];
    u8 sp1c[0xc];
    u8 sp28[0x40];
    s32 ret;

    ret = -1;
    func_0208ffb4(sp1c, 1);
    func_02002f5c(sp0, &func_0208cf74);
    func_02002dfc(sp0, sp1c);
    if (((Obj *) sp1c)->unk_06 >= 0) {
        ret = ((Obj *) sp1c)->unk_06;
        func_0208ff6c(1, 0, ((Obj *) sp1c)->unk_08, ((Obj *) sp1c)->unk_06);
        func_02002f5c(sp0, &func_0208cf74);
        func_02002dfc(sp0, 0);
        func_020901e0(sp28, ((Obj *) sp1c)->unk_06, ((Obj *) sp1c)->unk_08);
        func_02002f5c(sp0, &func_0208cf74);
        func_02002dfc(sp0, sp28);
        func_0208ff00(((Obj *) sp1c)->unk_06, 0, ((Obj *) sp1c)->unk_08, 1);
        func_02002f5c(sp0, &func_0208cf74);
        func_02002dfc(sp0, sp28);
    }
    return ret;
}
