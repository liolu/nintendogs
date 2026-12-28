#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_0207887c(s32);
s32 func_02074820(s32);
s32 func_02074724(s32);
void func_0207480c(s32, s32, s32);
void func_0207471c(s32, s32);
void func_02074730(s32, s32);
void func_020746b0(s32, s32);
s32 func_020788bc(s32);
void func_02074314(s32, s32);
s32 func_0204754c(M2C_UNK, M2C_UNK);
void func_0204fc38(s32);
s32 func_02028124(s32);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1f0(M2C_UNK);
void func_02035c98(M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_0202fcc0(M2C_UNK);
void func_0208c94c(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_0207887c(file);
    if (tex != 0) {
        func_02074820(tex);
        func_02074724(tex);
        func_0207480c(tex, 0, arg0->unk_b0);
        func_0207471c(tex, arg0->unk_b8);
        func_02074730(tex, 1);
        func_020746b0(tex, 1);
    }
    mdlSet = func_020788bc(file);
    if (tex != 0) {
        func_02074314(mdlSet, tex);
    }
}
