#include "m2c.h"
s32 func_02061c68(void);
s32 func_02105400(void);
void func_02105414(s32);
void func_021053ec(s32);
s32 func_0210545c(void);
s32 func_0210546c(void);
void func_02105448(s32);
void func_02116574(s32, s32, s32, s32);
void func_02116568(s32);
void func_0206ed18(void);
void func_0211be00(s32);
void func_0211be14(s32);
void func_0211bdec(s32);
s32 func_0211c180(void);
void func_0211e3e4(M2C_UNK);
void func_0211e70c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0211e3c8(void);
s32 func_02110024(s32);
s32 func_01ffdb08(s16);
void func_0211082c(void *, s32);
void func_02117110(s32, s32, void *, s32, s32, s32);
s32 func_021054b0(void);
s8 *func_02103634(void);
void func_02111a38(void *, s32 *, s32, s32);
void func_02117308(s32, s32);
void func_02105388(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202755c(M2C_UNK, M2C_UNK);
s32 func_0206784c(M2C_UNK, M2C_UNK);
void func_02066ce4();
void func_01ff810c();
void func_0211ef34(s32 arg0) {
    s16 *p = (s16 *) (arg0 + 0x60);
    s32 r6;

    func_02105448(2);
    p[2]--;
    if (p[2] > 0) {
        return;
    }
    r6 = func_02061c68();
    func_02105414((u16) (func_02105400() + 0x8000));
    if (r6 < 0x2AAA) {
        func_021053ec(func_0210545c());
    } else if (r6 < 0x3FFF) {
        func_021053ec((func_0210545c() + func_0210546c()) / 2);
    } else {
        func_021053ec(func_0210546c());
    }
    func_02116574(arg0, 2, -1, 0);
    func_02116568(arg0);
    p[2] = 0x4B0;
}
