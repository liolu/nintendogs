#include "m2c.h"
s32 func_01ffdb08(s16);
void func_0206fa80(void);
void func_020d5404(s32);
void func_020d5418(s32);
void func_020d53f0(s32);
s32 func_020d5784(void);
void func_020d7b1c(M2C_UNK);
void func_020d7e44(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7b00(void);
s32 func_020c90c0(s32);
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
void func_020be4e4(s32);
void func_020cfcd4(s32, s32, s32, s32);
void func_020cfcc8(s32);
void func_020be424(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
s32 func_020d9320(s16 arg0) {
    arg0 = (s16) (arg0 + 1);
    if (func_01ffdb08(arg0) == 0) {
        do {
            arg0 = (s16) (arg0 + 1);
            if (arg0 >= 3) {
                return -1;
            }
        } while (func_01ffdb08(arg0) == 0);
    }
    return arg0;
}
