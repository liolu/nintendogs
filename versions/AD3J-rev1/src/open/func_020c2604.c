#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_02078ba4(s32);
s32 func_020756d4(s32);
s32 func_020755d8(s32);
void func_020756c0(s32, s32, s32);
void func_020755d0(s32, s32);
void func_020755e4(s32, s32);
void func_02075564(s32, s32);
s32 func_02078be4(s32);
void func_020751c8(s32, s32);
s32 func_02046e24(M2C_UNK, M2C_UNK);
void func_0204f56c(s32);
s32 func_020280ec(s32);
void func_02024ce8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d214(M2C_UNK);
void func_020357c0(M2C_UNK, M2C_UNK);
M2C_UNK func_020351a0(M2C_UNK);
void func_0202f8a4(M2C_UNK);
void func_020c2604(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_02078ba4(file);
    if (tex != 0) {
        func_020756d4(tex);
        func_020755d8(tex);
        func_020756c0(tex, 0, arg0->unk_b0);
        func_020755d0(tex, arg0->unk_b8);
        func_020755e4(tex, 1);
        func_02075564(tex, 1);
    }
    mdlSet = func_02078be4(file);
    if (tex != 0) {
        func_020751c8(mdlSet, tex);
    }
}
