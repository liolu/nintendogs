#include "m2c.h"
s32 func_02085f8c(void);
s32 func_02085f84(s32);
void func_020899f8(M2C_UNK, M2C_UNK);
void func_020899f4(M2C_UNK, M2C_UNK);
s32 func_02089834(u32, s32);
void func_020899d4(void);
void func_0208990c(void);
void func_02089868(void);
void func_02088f4c(M2C_UNK);
s32 func_02088770(M2C_UNK, M2C_UNK);
void func_02088740(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0208741c(M2C_UNK);
void func_02088a34(void);
void func_020d803c(void);
void func_02087270(void);
s32 func_020d8008(void);
void func_020870e8(void);
void func_02087030(void);
void func_020873b4(void);
void func_020899d8(void);
s32 func_020bc744(void) {
    u16 pair[2];
    s16 cfg[20];
    s32 h;
    s32 p;
    s32 flag;

    flag    = 1;
    h       = func_02085f84(func_02085f8c());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_020899f8(h, (s32) pair);
    func_020899f4(h, 4);
    func_02089834(0, (s32) func_020899d4);
    func_02089834(1, (s32) func_0208990c);
    func_02089834(2, (s32) func_02089868);
    func_02088f4c((s32) (s8 *) cfg);
    cfg[1] = 1;
    cfg[3] = 1;
    cfg[4] = 0;
    cfg[5] = 0;
    cfg[7] = 0xF;
    cfg[8] = 0x70;
    p      = func_02088770(h, (s32) cfg);
    func_02088740(p + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    func_0208741c(p);
    func_02088a34();
    func_020d803c();
    do {
        func_02087270();
        if (func_020d8008() != 0) {
            flag = 0;
        }
        func_020870e8();
        func_02087030();
    } while (flag != 0);
    func_020873b4();
    func_020899d8();
    return 0;
}
