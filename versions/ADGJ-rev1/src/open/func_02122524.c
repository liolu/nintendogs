#include "m2c.h"

#include "globals.h"
extern void func_02068a88();
extern void func_01ff810c();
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
s32 func_020619e4(void);
s32 func_02108118(void);
void func_0210812c(s32);
void func_02108104(s32);
s32 func_02108174(void);
s32 func_02108184(void);
void func_02108160(s32);
void func_02118e5c(s32, s32, s32, s32);
void func_02118e50(s32);
void func_021080a0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02027534(M2C_UNK, M2C_UNK);
s32 func_020695f0(M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
void func_02122524(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[12];
    s32 i = arg2 >> 4;
    s32 j = i * 2;
    s32 k = j + 1;

    func_02068a88(buf, arg1, data_02124ae0[j], data_02124ae0[k]);
    func_01ff810c(buf, arg0, arg0);
}
