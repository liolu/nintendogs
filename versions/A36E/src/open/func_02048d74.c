#include "m2c.h"
s32 func_02048ed0(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02035370(M2C_UNK, M2C_UNK);
s32 func_02028120(M2C_UNK);
s32 func_0203527c(M2C_UNK);
void func_0203e4e8(M2C_UNK, M2C_UNK);
s32 func_02028114(M2C_UNK);
void func_0203e4ac(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202507c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02039028(M2C_UNK);
void func_02027644(void *, M2C_UNK);
void func_02037050(M2C_UNK, M2C_UNK);
void func_02026b9c(M2C_UNK);
s32 func_02034d64(M2C_UNK);
s32 func_02028714(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020353c8(M2C_UNK, M2C_UNK);
s32 func_0203552c(M2C_UNK, M2C_UNK);
M2C_UNK func_020357e8(M2C_UNK);
M2C_UNK func_02035ef8(M2C_UNK);
M2C_UNK func_0202f8c0(M2C_UNK);
void *func_02036178(M2C_UNK);
M2C_UNK func_0204cc88(M2C_UNK, void *);
void func_02048d74(M2C_UNK arg0) {
    s32 local = 0;

    if (func_02048ed0(arg0, &local, 1, 0xB4, 0xB4, 0x29A) != 0) {
        return;
    }
    if (func_02035370(arg0, 0x14) != 0) {
        if (local > (s32) (((s64) func_02028120(arg0) * 0x300C + 0x800) >> 12)) {
            func_0203e4e8(arg0, 0x299);
            return;
        }
    }
    if (func_02035370(arg0, 0x2D) != 0) {
        if (local > (s32) (((s64) func_02028120(arg0) * 0x1CD4 + 0x800) >> 12)) {
            func_0203e4e8(arg0, 0x297);
            return;
        }
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    func_0203e4e8(arg0, 0x298);
}
