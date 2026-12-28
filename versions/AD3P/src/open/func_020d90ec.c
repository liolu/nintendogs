#include "m2c.h"

#include "globals.h"
extern void func_02067a78();
extern void func_01ff810c();
void func_0206faac(void);
void func_020d5174(s32);
void func_020d5188(s32);
void func_020d5160(s32);
s32 func_020d54f4(void);
void func_020d788c(M2C_UNK);
void func_020d7bb4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7870(void);
s32 func_020c8e20(s32);
s32 func_01ffdb08(s16);
void func_020c9628(void *, s32);
void func_020d05d0(s32, s32, void *, s32, s32, s32);
s32 func_020be2ac(void);
s8 *func_020bc430(void);
void func_020ca834(void *, s32 *, s32, s32);
void func_020d07c8(s32, s32);
s32 func_02062164(void);
s32 func_020be1fc(void);
void func_020be210(s32);
void func_020be1e8(s32);
s32 func_020be258(void);
s32 func_020be268(void);
void func_020be244(s32);
void func_020cfa34(s32, s32, s32, s32);
void func_020cfa28(s32);
void func_020be184(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_020685e0(M2C_UNK, M2C_UNK);
void func_02067a78();
void func_01ff810c();
void func_020d90ec(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[12];
    s32 i = arg2 >> 4;
    s32 j = i * 2;
    s32 k = j + 1;

    func_02067a78(buf, arg1, data_021267f0[j], data_021267f0[k]);
    func_01ff810c(buf, arg0, arg0);
}
