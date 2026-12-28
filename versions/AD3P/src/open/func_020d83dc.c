#include "m2c.h"
s32 func_02062164(void);
s32 func_020be1fc(void);
void func_020be210(s32);
void func_020be1e8(s32);
s32 func_020be258(void);
s32 func_020be268(void);
void func_020be244(s32);
void func_020cfa34(s32, s32, s32, s32);
void func_020cfa28(s32);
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
void func_020be184(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202756c(M2C_UNK, M2C_UNK);
s32 func_020685e0(M2C_UNK, M2C_UNK);
void func_02067a78();
void func_01ff810c();
void func_020d83dc(s32 arg0) {
    s16 *p = (s16 *) (arg0 + 0x60);
    s32 r6;

    func_020be244(2);
    p[2]--;
    if (p[2] > 0) {
        return;
    }
    r6 = func_02062164();
    func_020be210((u16) (func_020be1fc() + 0x8000));
    if (r6 < 0x2AAA) {
        func_020be1e8(func_020be258());
    } else if (r6 < 0x3FFF) {
        func_020be1e8((func_020be258() + func_020be268()) / 2);
    } else {
        func_020be1e8(func_020be268());
    }
    func_020cfa34(arg0, 2, -1, 0);
    func_020cfa28(arg0);
    p[2] = 0x4B0;
}
