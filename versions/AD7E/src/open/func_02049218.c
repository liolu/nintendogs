#include "m2c.h"
s32 func_02049374(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020357e0(M2C_UNK, M2C_UNK);
s32 func_020281a0(M2C_UNK);
s32 func_020356ec(M2C_UNK);
void func_0203e978(M2C_UNK, M2C_UNK);
s32 func_02028194(M2C_UNK);
void func_0203e93c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020250fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020394b8(M2C_UNK);
void func_020276c4(void *, M2C_UNK);
void func_020374c0(M2C_UNK, M2C_UNK);
void func_02026c1c(M2C_UNK);
s32 func_020351d4(M2C_UNK);
s32 func_02028a40(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02035838(M2C_UNK, M2C_UNK);
s32 func_0203599c(M2C_UNK, M2C_UNK);
M2C_UNK func_02035c58(M2C_UNK);
M2C_UNK func_02036368(M2C_UNK);
M2C_UNK func_0202fd30(M2C_UNK);
void *func_020365e8(M2C_UNK);
M2C_UNK func_0204d12c(M2C_UNK, void *);
void func_02049218(M2C_UNK arg0) {
    s32 local = 0;

    if (func_02049374(arg0, &local, 1, 0xB4, 0xB4, 0x29A) != 0) {
        return;
    }
    if (func_020357e0(arg0, 0x14) != 0) {
        if (local > (s32) (((s64) func_020281a0(arg0) * 0x300C + 0x800) >> 12)) {
            func_0203e978(arg0, 0x299);
            return;
        }
    }
    if (func_020357e0(arg0, 0x2D) != 0) {
        if (local > (s32) (((s64) func_020281a0(arg0) * 0x1CD4 + 0x800) >> 12)) {
            func_0203e978(arg0, 0x297);
            return;
        }
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x298);
}
