#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_020781d4(s32);
s32 func_02074178(s32);
s32 func_0207407c(s32);
void func_02074164(s32, s32, s32);
void func_02074074(s32, s32);
void func_02074088(s32, s32);
void func_02074008(s32, s32);
s32 func_02078214(s32);
void func_02073c6c(s32, s32);
s32 func_0204754c(M2C_UNK, M2C_UNK);
void func_0204fc38(s32);
s32 func_02028124(s32);
void func_02024d40(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1f0(M2C_UNK);
void func_02035c98(M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_0202fcc0(M2C_UNK);
void func_0208cb94(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_020781d4(file);
    if (tex != 0) {
        func_02074178(tex);
        func_0207407c(tex);
        func_02074164(tex, 0, arg0->unk_b0);
        func_02074074(tex, arg0->unk_b8);
        func_02074088(tex, 1);
        func_02074008(tex, 1);
    }
    mdlSet = func_02078214(file);
    if (tex != 0) {
        func_02073c6c(mdlSet, tex);
    }
}
