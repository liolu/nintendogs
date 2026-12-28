#include "m2c.h"

#include "globals.h"
extern void func_02068a88();
extern void func_01ff810c();
void func_02070abc(void);
void func_0211e6dc(s32);
void func_0211e6f0(s32);
void func_0211e6c8(s32);
s32 func_0211ea5c(void);
void func_02120cbc(M2C_UNK);
void func_02120fe4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02120ca0(void);
s32 func_02112904(s32);
s32 func_01ffda04(s16);
void func_0211310c(void *, s32);
void func_021199f0(s32, s32, void *, s32, s32, s32);
s32 func_021081c0(void);
s8 *func_02106344(void);
void func_02114318(void *, s32 *, s32, s32);
void func_02119be8(s32, s32);
s32 func_020619e4(void);
s32 func_02108110(void);
void func_02108124(s32);
void func_021080fc(s32);
s32 func_0210816c(void);
s32 func_0210817c(void);
void func_02108158(s32);
void func_02118e54(s32, s32, s32, s32);
void func_02118e48(s32);
void func_02108098(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02027534(M2C_UNK, M2C_UNK);
s32 func_020695f0(M2C_UNK, M2C_UNK);
void func_02068a88();
void func_01ff810c();
void func_0212251c(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[12];
    s32 i = arg2 >> 4;
    s32 j = i * 2;
    s32 k = j + 1;

    func_02068a88(buf, arg1, data_02124ad8[j], data_02124ad8[k]);
    func_01ff810c(buf, arg0, arg0);
}
