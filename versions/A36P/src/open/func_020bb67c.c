#include "m2c.h"
s32 func_02002e60(void);
s32 func_02002e58(s32);
void func_020068c4(M2C_UNK, M2C_UNK);
void func_020068c0(M2C_UNK, M2C_UNK);
s32 func_02006700(u32, s32);
void func_020068a0(void);
void func_020067d8(void);
void func_02006734(void);
void func_02005e18(M2C_UNK);
s32 func_0200563c(M2C_UNK, M2C_UNK);
void func_0200560c(s32, s32, s32, s32, s32, s32, s32, s32);
void func_020042e8(M2C_UNK);
void func_02005900(void);
void func_020d6f84(void);
void func_0200413c(void);
s32 func_020d6f50(void);
void func_02003fb4(void);
void func_02003efc(void);
void func_02004280(void);
void func_020068a4(void);
s32 func_020bb67c(void) {
    u16 pair[2];
    s16 cfg[20];
    s32 h;
    s32 p;
    s32 flag;

    flag    = 1;
    h       = func_02002e58(func_02002e60());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_020068c4(h, (s32) pair);
    func_020068c0(h, 4);
    func_02006700(0, (s32) func_020068a0);
    func_02006700(1, (s32) func_020067d8);
    func_02006700(2, (s32) func_02006734);
    func_02005e18((s32) (s8 *) cfg);
    cfg[1] = 1;
    cfg[3] = 1;
    cfg[4] = 0;
    cfg[5] = 0;
    cfg[7] = 0xF;
    cfg[8] = 0x70;
    p      = func_0200563c(h, (s32) cfg);
    func_0200560c(p + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    func_020042e8(p);
    func_02005900();
    func_020d6f84();
    do {
        func_0200413c();
        if (func_020d6f50() != 0) {
            flag = 0;
        }
        func_02003fb4();
        func_02003efc();
    } while (flag != 0);
    func_02004280();
    func_020068a4();
    return 0;
}
