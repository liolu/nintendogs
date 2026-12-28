#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s32 unk_a0;
    u8 unk_a4[0xc];
    s32 unk_b0;
    u8 unk_b4[0x4];
    s32 unk_b8;
} Obj;
s32 func_02077ac8(s32);
s32 func_02073a6c(s32);
s32 func_02073970(s32);
void func_02073a58(s32, s32, s32);
void func_02073968(s32, s32);
void func_0207397c(s32, s32);
void func_020738fc(s32, s32);
s32 func_02077b08(s32);
void func_02073560(s32, s32);
s32 func_02047118(M2C_UNK, M2C_UNK);
void func_0204f804(s32);
s32 func_02028114(s32);
void func_02024d30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d1e0(M2C_UNK);
void func_02035898(M2C_UNK, M2C_UNK);
M2C_UNK func_0203527c(M2C_UNK);
void func_0202f8c0(M2C_UNK);
void func_0208a3b8(Obj *arg0) {
    s32 file;
    s32 tex;
    s32 mdlSet;

    if (!(M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) & 1)) {
        return;
    }
    M2C_FIELD((s8 *) (s32) arg0, u16 *, 2) &= ~1;
    file = arg0->unk_a0;
    tex  = func_02077ac8(file);
    if (tex != 0) {
        func_02073a6c(tex);
        func_02073970(tex);
        func_02073a58(tex, 0, arg0->unk_b0);
        func_02073968(tex, arg0->unk_b8);
        func_0207397c(tex, 1);
        func_020738fc(tex, 1);
    }
    mdlSet = func_02077b08(file);
    if (tex != 0) {
        func_02073560(mdlSet, tex);
    }
}
