#include "m2c.h"
s32 func_0205d234(void);
s32 func_020bf258(void);
void func_020bf26c(s32);
void func_020bf244(s32);
s32 func_020bf2b4(void);
s32 func_020bf2c4(void);
void func_020bf2a0(s32);
void func_020d0a90(s32, s32, s32, s32);
void func_020d0a84(s32);
void func_0206aae0(void);
void func_020d61c0(s32);
void func_020d61d4(s32);
void func_020d61ac(s32);
s32 func_020d6540(void);
void func_020d88d8(M2C_UNK);
void func_020d8c00(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020d88bc(void);
s32 func_020c9e7c(s32);
s32 func_01ffd77c(s16);
void func_020ca684(void *, s32);
void func_020d162c(s32, s32, void *, s32, s32, s32);
s32 func_020bf308(void);
s8 *func_020bd48c(void);
void func_020cb890(void *, s32 *, s32, s32);
void func_020d1824(s32, s32);
void func_020bf1e0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202263c(M2C_UNK, M2C_UNK);
s32 func_02063614(M2C_UNK, M2C_UNK);
void func_02062aac();
void func_01ffdbc8();
void func_020d9428(s32 arg0) {
    s16 *p = (s16 *) (arg0 + 0x60);
    s32 r6;

    func_020bf2a0(2);
    p[2]--;
    if (p[2] > 0) {
        return;
    }
    r6 = func_0205d234();
    func_020bf26c((u16) (func_020bf258() + 0x8000));
    if (r6 < 0x2AAA) {
        func_020bf244(func_020bf2b4());
    } else if (r6 < 0x3FFF) {
        func_020bf244((func_020bf2b4() + func_020bf2c4()) / 2);
    } else {
        func_020bf244(func_020bf2c4());
    }
    func_020d0a90(arg0, 2, -1, 0);
    func_020d0a84(arg0);
    p[2] = 0x4B0;
}
