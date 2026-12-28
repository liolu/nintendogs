#include "m2c.h"
s32 func_02049304(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02035770(M2C_UNK, M2C_UNK);
s32 func_02028130(M2C_UNK);
s32 func_0203567c(M2C_UNK);
void func_0203e908(M2C_UNK, M2C_UNK);
s32 func_02028124(M2C_UNK);
void func_0203e8cc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202508c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02039448(M2C_UNK);
void func_02027654(void *, M2C_UNK);
void func_02037450(M2C_UNK, M2C_UNK);
void func_02026bac(M2C_UNK);
s32 func_02035164(M2C_UNK);
s32 func_020289d0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020357c8(M2C_UNK, M2C_UNK);
s32 func_0203592c(M2C_UNK, M2C_UNK);
M2C_UNK func_02035be8(M2C_UNK);
M2C_UNK func_020362f8(M2C_UNK);
M2C_UNK func_0202fcc0(M2C_UNK);
void *func_02036578(M2C_UNK);
M2C_UNK func_0204d0bc(M2C_UNK, void *);
void func_020491a8(M2C_UNK arg0) {
    s32 local = 0;

    if (func_02049304(arg0, &local, 1, 0xB4, 0xB4, 0x29A) != 0) {
        return;
    }
    if (func_02035770(arg0, 0x14) != 0) {
        if (local > (s32) (((s64) func_02028130(arg0) * 0x300C + 0x800) >> 12)) {
            func_0203e908(arg0, 0x299);
            return;
        }
    }
    if (func_02035770(arg0, 0x2D) != 0) {
        if (local > (s32) (((s64) func_02028130(arg0) * 0x1CD4 + 0x800) >> 12)) {
            func_0203e908(arg0, 0x297);
            return;
        }
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e908(arg0, 0x298);
}
