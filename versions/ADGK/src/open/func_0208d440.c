#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_02073924(s32);
s32 func_0206f8c8(s32);
s32 func_0206f7cc(s32);
void func_0206f8b4(s32, s32, s32);
void func_0206f7c4(s32, s32);
void func_0206f7d8(s32, s32);
void func_0206f758(s32, s32);
s32 func_02073964(s32);
void func_0206f3bc(s32, s32);
s32 func_0204261c(M2C_UNK, M2C_UNK);
void func_0204ad08(s32);
s32 func_020231f4(s32);
void func_0201fe10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020182c0(M2C_UNK);
void func_02030d68(M2C_UNK, M2C_UNK);
M2C_UNK func_0203074c(M2C_UNK);
void func_0202ad90(M2C_UNK);
void func_0208d440(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_02073924(file);
    if (tex != 0) {
        func_0206f8c8(tex);
        func_0206f7cc(tex);
        func_0206f8b4(tex, 0, arg0->unk_b0);
        func_0206f7c4(tex, arg0->unk_b8);
        func_0206f7d8(tex, 1);
        func_0206f758(tex, 1);
    }
    mdlSet = func_02073964(file);
    if (tex != 0) {
        func_0206f3bc(mdlSet, tex);
    }
}
