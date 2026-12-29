#include "m2c.h"
s32 func_02031a64(M2C_UNK);
s32 func_0202e9ac(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203eb18(M2C_UNK);
void func_0203f798(M2C_UNK);
void func_0203921c(M2C_UNK);
s32 func_0202e760(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202e660(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02051b3c(M2C_UNK, M2C_UNK);
void func_020518d4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02051234(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;
    s32 temp_r1;
    s32 w;

    temp_r0 = func_02031a64(arg0);
    v       = (s32) (((s64) temp_r0 * 0x5C + 0x800) >> 12);
    if (func_0202e9ac(arg0, 0x11, 0x25, v) == 0) {
        temp_r1 = func_02031a64(arg0);
        w       = (s32) (((s64) temp_r1 * 0x76 + 0x800) >> 12);
        func_0202e9ac(arg0, 0x2C, 0x46, w);
    }
    if (func_0203eb18(arg0) != 0) {
        func_0203f798(arg0);
        func_0203921c(arg0);
    }
}
