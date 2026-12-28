#include "m2c.h"
s32 func_02048be8(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020280f8(M2C_UNK);
void func_0203e2b8(M2C_UNK, M2C_UNK);
s32 func_020280ec(M2C_UNK);
s32 func_02035294(M2C_UNK, M2C_UNK);
s32 func_020351a0(M2C_UNK);
void func_0203e280(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02025034(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02038ef8(M2C_UNK);
void func_02027644_usa(void *, M2C_UNK);
void func_02036fbc(M2C_UNK, M2C_UNK);
void func_02026b54(M2C_UNK);
s32 func_02034c88(M2C_UNK);
s32 func_020286ec(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020352ec(M2C_UNK, M2C_UNK);
s32 func_02035454(M2C_UNK, M2C_UNK);
M2C_UNK func_02035710(M2C_UNK);
M2C_UNK func_02035e20(M2C_UNK);
M2C_UNK func_0202f8a4(M2C_UNK);
void *func_020360a0(M2C_UNK);
M2C_UNK func_0204c9ec(M2C_UNK, void *);
void func_0204897c(M2C_UNK arg0) {
    s32 local = 0;

    if (func_02048be8(arg0, &local, 0, 0xB5, 0xB8, 0x29A) != 0) {
        return;
    }
    if (local > (s32) (((s64) func_020280f8(arg0) * 0x300C + 0x800) >> 12) + 0xCD0) {
        func_0203e2b8(arg0, 0x299);
        return;
    }
    if (local >= (s32) (((s64) func_020280f8(arg0) * 0x1CD4 + 0x800) >> 12) - 0xCD0) {
        return;
    }
    func_0203e2b8(arg0, 0x298);
}
