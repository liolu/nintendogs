#include "m2c.h"

#include "globals.h"
extern void func_02067288();
extern void func_01ff810c();
void func_0206f2bc(void);
void func_020d5108(s32);
void func_020d511c(s32);
void func_020d50f4(s32);
s32 func_020d5488(void);
void func_020d7820(M2C_UNK);
void func_020d7b48(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7804(void);
s32 func_020c8db4(s32);
s32 func_01ffdb08(s16);
void func_020c95bc(void *, s32);
void func_020d0564(s32, s32, void *, s32, s32, s32);
s32 func_020be240(void);
s8 *func_020bc3c4(void);
void func_020ca7c8(void *, s32 *, s32, s32);
void func_020d075c(s32, s32);
s32 func_02062164(void);
s32 func_020be190(void);
void func_020be1a4(s32);
void func_020be17c(s32);
s32 func_020be1ec(void);
s32 func_020be1fc(void);
void func_020be1d8(s32);
void func_020cf9c8(s32, s32, s32, s32);
void func_020cf9bc(s32);
void func_020be118(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_02067df0(M2C_UNK, M2C_UNK);
void func_02067288();
void func_01ff810c();
void func_020d9080(s32 arg0, s32 arg1, s32 arg2) {
    s32 buf[12];
    s32 i = arg2 >> 4;
    s32 j = i * 2;
    s32 k = j + 1;

    func_02067288(buf, arg1, data_02126868[j], data_02126868[k]);
    func_01ff810c(buf, arg0, arg0);
}
