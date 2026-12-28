#include "m2c.h"
s32 func_020619e4(void);
s32 func_02108118(void);
void func_0210812c(s32);
void func_02108104(s32);
s32 func_02108174(void);
s32 func_02108184(void);
void func_02108160(s32);
void func_02118e5c(s32, s32, s32, s32);
void func_02118e50(s32);
void func_02070abc(void);
void func_0211e6e4(s32);
void func_0211e6f8(s32);
void func_0211e6d0(s32);
s32 func_0211ea64(void);
void func_02120cc4(M2C_UNK);
void func_02120fec(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02120ca8(void);
s32 func_0211290c(s32);
s32 func_01ffda04(s16);
void func_02113114(void *, s32);
void func_021199f8(s32, s32, void *, s32, s32, s32);
s32 func_021081c8(void);
s8 *func_0210634c(void);
void func_02114320(void *, s32 *, s32, s32);
void func_02119bf0(s32, s32);
void func_021080a0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02027534(M2C_UNK, M2C_UNK);
s32 func_020695f0(M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
void func_02121814(s32 arg0) {
    s16 *p = (s16 *) (arg0 + 0x60);
    s32 r6;

    func_02108160(2);
    p[2]--;
    if (p[2] > 0) {
        return;
    }
    r6 = func_020619e4();
    func_0210812c((u16) (func_02108118() + 0x8000));
    if (r6 < 0x2AAA) {
        func_02108104(func_02108174());
    } else if (r6 < 0x3FFF) {
        func_02108104((func_02108174() + func_02108184()) / 2);
    } else {
        func_02108104(func_02108184());
    }
    func_02118e5c(arg0, 2, -1, 0);
    func_02118e50(arg0);
    p[2] = 0x4B0;
}
