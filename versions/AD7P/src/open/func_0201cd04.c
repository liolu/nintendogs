#include "m2c.h"
s32 func_02028194(s32);
void func_02024db0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d260(M2C_UNK);
void func_02035d08(M2C_UNK, M2C_UNK);
M2C_UNK func_020356ec(M2C_UNK);
void func_0202fd30(M2C_UNK);
s32 func_020475bc(M2C_UNK, M2C_UNK);
void func_0204fca8(s32);
void func_0201cd04(M2C_UNK arg0) {
    s32 temp_r0;
    s32 v;

    temp_r0 = func_02028194(arg0);
    v       = (s32) (((s64) temp_r0 * 0x102 + 0x800) >> 12);
    func_02024db0(arg0, 0x1E, 0x31, -v);
    func_0201d260(arg0);
    func_02035d08(arg0, 1);
    if (func_020356ec(arg0) != 0) {
        func_0202fd30(arg0);
    }
}
