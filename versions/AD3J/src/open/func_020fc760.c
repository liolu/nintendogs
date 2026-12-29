#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_020a8818(s32);
s32 func_020a5348(s32);
s32 func_020a524c(s32);
void func_020a5334(s32, s32, s32);
void func_020a5244(s32, s32);
void func_020a5258(s32, s32);
void func_020a51d8(s32, s32);
s32 func_020a8858(s32);
void func_020a4e3c(s32, s32);
s32 func_0205079c(M2C_UNK, M2C_UNK);
void func_02058ee4(s32);
s32 func_02031a64(s32);
void func_0202e660(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02026b8c(M2C_UNK);
void func_0203f138(M2C_UNK, M2C_UNK);
M2C_UNK func_0203eb18(M2C_UNK);
void func_0203921c(M2C_UNK);
void func_020fc760(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_020a8818(file);
    if (tex != 0) {
        func_020a5348(tex);
        func_020a524c(tex);
        func_020a5334(tex, 0, arg0->unk_b0);
        func_020a5244(tex, arg0->unk_b8);
        func_020a5258(tex, 1);
        func_020a51d8(tex, 1);
    }
    mdlSet = func_020a8858(file);
    if (tex != 0) {
        func_020a4e3c(mdlSet, tex);
    }
}
