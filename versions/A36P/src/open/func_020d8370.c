#include "m2c.h"
s32 func_02062164(void);
s32 func_020be190(void);
void func_020be1a4(s32);
void func_020be17c(s32);
s32 func_020be1ec(void);
s32 func_020be1fc(void);
void func_020be1d8(s32);
void func_020cf9c8(s32, s32, s32, s32);
void func_020cf9bc(s32);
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
void func_020be118(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_02067df0(M2C_UNK, M2C_UNK);
void func_02067288();
void func_01ff810c();
void func_020d8370(s32 arg0) {
    s16 *p = (s16 *) (arg0 + 0x60);
    s32 r6;

    func_020be1d8(2);
    p[2]--;
    if (p[2] > 0) {
        return;
    }
    r6 = func_02062164();
    func_020be1a4((u16) (func_020be190() + 0x8000));
    if (r6 < 0x2AAA) {
        func_020be17c(func_020be1ec());
    } else if (r6 < 0x3FFF) {
        func_020be17c((func_020be1ec() + func_020be1fc()) / 2);
    } else {
        func_020be17c(func_020be1fc());
    }
    func_020cf9c8(arg0, 2, -1, 0);
    func_020cf9bc(arg0);
    p[2] = 0x4B0;
}
