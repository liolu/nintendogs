#include "m2c.h"
s32 func_02052560(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203ec0c(M2C_UNK, M2C_UNK);
s32 func_02031a70(M2C_UNK);
s32 func_0203eb18(M2C_UNK);
void func_02047c30(M2C_UNK, M2C_UNK);
s32 func_02031a64(M2C_UNK);
void func_02047bf8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202e9ac(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02042870(M2C_UNK);
void func_02030fbc_usa(void *, M2C_UNK);
void func_02040934(M2C_UNK, M2C_UNK);
void func_020304cc(M2C_UNK);
s32 func_0203e600(M2C_UNK);
s32 func_02032064(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203ec64(M2C_UNK, M2C_UNK);
s32 func_0203edcc(M2C_UNK, M2C_UNK);
M2C_UNK func_0203f088(M2C_UNK);
M2C_UNK func_0203f798(M2C_UNK);
M2C_UNK func_0203921c(M2C_UNK);
void *func_0203fa18(M2C_UNK);
M2C_UNK func_02056364(M2C_UNK, void *);
void func_02052404(M2C_UNK arg0) {
    s32 local = 0;

    if (func_02052560(arg0, &local, 1, 0xB4, 0xB4, 0x29A) != 0) {
        return;
    }
    if (func_0203ec0c(arg0, 0x14) != 0) {
        if (local > (s32) (((s64) func_02031a70(arg0) * 0x300C + 0x800) >> 12)) {
            func_02047c30(arg0, 0x299);
            return;
        }
    }
    if (func_0203ec0c(arg0, 0x2D) != 0) {
        if (local > (s32) (((s64) func_02031a70(arg0) * 0x1CD4 + 0x800) >> 12)) {
            func_02047c30(arg0, 0x297);
            return;
        }
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x298);
}
