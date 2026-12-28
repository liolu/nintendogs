#include "m2c.h"
s32 func_020443d4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02030840(M2C_UNK, M2C_UNK);
s32 func_02023200(M2C_UNK);
s32 func_0203074c(M2C_UNK);
void func_020399d8(M2C_UNK, M2C_UNK);
s32 func_020231f4(M2C_UNK);
void func_0203999c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202015c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02034518(M2C_UNK);
void func_02022724(void *, M2C_UNK);
void func_02032520(M2C_UNK, M2C_UNK);
void func_02021c7c(M2C_UNK);
s32 func_02030234(M2C_UNK);
s32 func_02023aa0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02030898(M2C_UNK, M2C_UNK);
s32 func_020309fc(M2C_UNK, M2C_UNK);
M2C_UNK func_02030cb8(M2C_UNK);
M2C_UNK func_020313c8(M2C_UNK);
M2C_UNK func_0202ad90(M2C_UNK);
void *func_02031648(M2C_UNK);
M2C_UNK func_0204818c(M2C_UNK, void *);
void func_02044278(M2C_UNK arg0) {
    s32 local = 0;

    if (func_020443d4(arg0, &local, 1, 0xB4, 0xB4, 0x29A) != 0) {
        return;
    }
    if (func_02030840(arg0, 0x14) != 0) {
        if (local > (s32) (((s64) func_02023200(arg0) * 0x300C + 0x800) >> 12)) {
            func_020399d8(arg0, 0x299);
            return;
        }
    }
    if (func_02030840(arg0, 0x2D) != 0) {
        if (local > (s32) (((s64) func_02023200(arg0) * 0x1CD4 + 0x800) >> 12)) {
            func_020399d8(arg0, 0x297);
            return;
        }
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x298);
}
