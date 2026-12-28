#include "m2c.h"
s32 func_01ffdb08(s16);
void func_0206f2bc(void);
void func_020d5108(s32);
void func_020d511c(s32);
void func_020d50f4(s32);
s32 func_020d5488(void);
void func_020d7820(M2C_UNK);
void func_020d7b48(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d7804(void);
s32 func_020c8db4(s32);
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
s32 func_020d9024(s16 arg0) {
    arg0 = (s16) (arg0 + 1);
    if (func_01ffdb08(arg0) == 0) {
        do {
            arg0 = (s16) (arg0 + 1);
            if (arg0 >= 3) {
                return -1;
            }
        } while (func_01ffdb08(arg0) == 0);
    }
    return arg0;
}
