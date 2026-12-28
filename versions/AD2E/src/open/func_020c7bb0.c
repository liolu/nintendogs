#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_0207832c(s32);
s32 func_020742d0(s32);
s32 func_020741d4(s32);
void func_020742bc(s32, s32, s32);
void func_020741cc(s32, s32);
void func_020741e0(s32, s32);
void func_02074160(s32, s32);
s32 func_0207836c(s32);
void func_02073dc4(s32, s32);
s32 func_0204722c(M2C_UNK, M2C_UNK);
void func_0204f918(s32);
s32 func_02028114(s32);
void func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1e0(M2C_UNK);
void func_02035978(M2C_UNK, M2C_UNK);
M2C_UNK func_0203535c(M2C_UNK);
void func_0202f9a0(M2C_UNK);
void func_020c7bb0(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_0207832c(file);
    if (tex != 0) {
        func_020742d0(tex);
        func_020741d4(tex);
        func_020742bc(tex, 0, arg0->unk_b0);
        func_020741cc(tex, arg0->unk_b8);
        func_020741e0(tex, 1);
        func_02074160(tex, 1);
    }
    mdlSet = func_0207836c(file);
    if (tex != 0) {
        func_02073dc4(mdlSet, tex);
    }
}
