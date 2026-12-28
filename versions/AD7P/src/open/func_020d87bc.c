#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Obj;
M2C_UNK func_020c90c0(M2C_UNK);
void func_020be424(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020be4e4(s32);
void func_020cfcc8(M2C_UNK);
void func_020cfcd4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206fa80(void);
void func_020d5404(s32);
void func_020d5418(s32);
void func_020d53f0(s32);
s32 func_020d5784(void);
void func_020d7b1c(M2C_UNK);
void func_020d7e44(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7b00(void);
s32 func_020c90c0(s32);
s32 func_01ffdb08(s16);
void func_020c98c8(void *, s32);
void func_020d0870(s32, s32, void *, s32, s32, s32);
s32 func_020be54c(void);
s8 *func_020bc6d0(void);
void func_020caad4(void *, s32 *, s32, s32);
void func_020d0a68(s32, s32);
s32 func_020621d4(void);
s32 func_020be49c(void);
void func_020be4b0(s32);
void func_020be488(s32);
s32 func_020be4f8(void);
s32 func_020be508(void);
void func_020cfcd4(s32, s32, s32, s32);
void func_020cfcc8(s32);
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
void func_020d87bc(Obj *arg0) {
    s32 temp_r4;
    s32 v[3];

    temp_r4 = func_020c90c0(-1);
    if (temp_r4 == -1) {
        func_020cfcd4((s32) arg0, 2, -1, 0);
        return;
    }
    if (arg0->unk_34 == 4) {
        return;
    }
    v[0] = 0x1000;
    v[1] = 0x5000;
    v[2] = 0x1000;
    func_020be424((s32) v, 0x5000, 0x1000);
    func_020be4e4(0);
    func_020cfcc8((s32) arg0);
    func_020cfcd4((s32) arg0, 4, temp_r4, 0);
}
