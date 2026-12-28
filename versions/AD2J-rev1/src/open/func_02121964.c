#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
M2C_UNK func_0211290c(M2C_UNK);
void func_021080a0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02108160(s32);
void func_02118e50(M2C_UNK);
void func_02118e5c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02070abc(void);
void func_0211e6e4(s32);
void func_0211e6f8(s32);
void func_0211e6d0(s32);
s32 func_0211ea64(void);
void func_02120cc4(M2C_UNK);
void func_02120fec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02120ca8(void);
s32 func_0211290c(s32);
s32 func_01ffda04(s16);
void func_02113114(void *, s32);
void func_021199f8(s32, s32, void *, s32, s32, s32);
s32 func_021081c8(void);
s8 *func_0210634c(void);
void func_02114320(void *, s32 *, s32, s32);
void func_02119bf0(s32, s32);
s32 func_020619e4(void);
s32 func_02108118(void);
void func_0210812c(s32);
void func_02108104(s32);
s32 func_02108174(void);
s32 func_02108184(void);
void func_02118e5c(s32, s32, s32, s32);
void func_02118e50(s32);
void func_02027534(M2C_UNK, M2C_UNK);
s32 func_020695f0(M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
void func_02121964(Obj *arg0) {
    s32 temp_r4;
    s32 v[3];

    temp_r4 = func_0211290c(-1);
    if (temp_r4 == -1) {
        func_02118e5c((s32) arg0, 2, -1, 0);
        return;
    }
    if (arg0->unk_34 == 4) {
        return;
    }
    v[0] = 0x1000;
    v[1] = 0x5000;
    v[2] = 0x1000;
    func_021080a0((s32) v, 0x5000, 0x1000);
    func_02108160(0);
    func_02118e50((s32) arg0);
    func_02118e5c((s32) arg0, 4, temp_r4, 0);
}
