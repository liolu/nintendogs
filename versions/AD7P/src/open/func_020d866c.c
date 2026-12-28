#include "m2c.h"
s32 func_020621d4(void);
s32 func_020be49c(void);
void func_020be4b0(s32);
void func_020be488(s32);
s32 func_020be4f8(void);
s32 func_020be508(void);
void func_020be4e4(s32);
void func_020cfcd4(s32, s32, s32, s32);
void func_020cfcc8(s32);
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
void func_020be424(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
void func_020d866c(s32 arg0) {
    s16 *p = (s16 *) (arg0 + 0x60);
    s32 r6;

    func_020be4e4(2);
    p[2]--;
    if (p[2] > 0) {
        return;
    }
    r6 = func_020621d4();
    func_020be4b0((u16) (func_020be49c() + 0x8000));
    if (r6 < 0x2AAA) {
        func_020be488(func_020be4f8());
    } else if (r6 < 0x3FFF) {
        func_020be488((func_020be4f8() + func_020be508()) / 2);
    } else {
        func_020be488(func_020be508());
    }
    func_020cfcd4(arg0, 2, -1, 0);
    func_020cfcc8(arg0);
    p[2] = 0x4B0;
}
