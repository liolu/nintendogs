#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_020788c4(s32);
s32 func_02074868(s32);
s32 func_0207476c(s32);
void func_02074854(s32, s32, s32);
void func_02074764(s32, s32);
void func_02074778(s32, s32);
void func_020746f8(s32, s32);
s32 func_02078904(s32);
void func_0207435c(s32, s32);
s32 func_020475bc(M2C_UNK, M2C_UNK);
void func_0204fca8(s32);
s32 func_02028194(s32);
void func_02024db0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d260(M2C_UNK);
void func_02035d08(M2C_UNK, M2C_UNK);
M2C_UNK func_020356ec(M2C_UNK);
void func_0202fd30(M2C_UNK);
void func_020b3670(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_020788c4(file);
    if (tex != 0) {
        func_02074868(tex);
        func_0207476c(tex);
        func_02074854(tex, 0, arg0->unk_b0);
        func_02074764(tex, arg0->unk_b8);
        func_02074778(tex, 1);
        func_020746f8(tex, 1);
    }
    mdlSet = func_02078904(file);
    if (tex != 0) {
        func_0207435c(mdlSet, tex);
    }
}
