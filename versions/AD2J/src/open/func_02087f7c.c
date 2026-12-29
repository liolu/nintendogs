#include "m2c.h"

#include "globals.h"
extern void func_020986a0();
extern void func_01ff810c();
void func_020a06d4(void);
void func_02084190(s32);
void func_020841a4(s32);
void func_0208417c(s32);
s32 func_02084510(void);
void func_02086770(M2C_UNK);
void func_02086a98(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02086754(void);
s32 func_020780a4(s32);
s32 func_01ffda04(s16);
void func_020788ac(void *, s32);
void func_0207f158(s32, s32, void *, s32, s32, s32);
s32 func_0206d960(void);
s8 *func_0206baec(void);
void func_02079ab8(void *, s32 *, s32, s32);
void func_0207f350(s32, s32);
s32 func_020915fc(void);
s32 func_0206d8b0(void);
void func_0206d8c4(s32);
void func_0206d89c(s32);
s32 func_0206d90c(void);
s32 func_0206d91c(void);
void func_0206d8f8(s32);
void func_0207e5d8(s32, s32, s32, s32);
void func_0207e5cc(s32);
void func_0206d838(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02030eac(M2C_UNK, M2C_UNK);
s32 func_02099208(M2C_UNK, M2C_UNK);
void func_020986a0();
void func_01ff810c();
void func_02087f7c(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[12];
    s32 i = arg2 >> 4;
    s32 j = i * 2;
    s32 k = j + 1;

    func_020986a0(buf, arg1, data_02126ac8[j], data_02126ac8[k]);
    func_01ff810c(buf, arg0, arg0);
}
