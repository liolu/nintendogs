#include "m2c.h"
s32 func_02002dec(void);
s32 func_02002de4(s32);
void func_02006850(M2C_UNK, M2C_UNK);
void func_0200684c(M2C_UNK, M2C_UNK);
s32 func_0200668c(u32, s32);
void func_0200682c(void);
void func_02006764(void);
void func_020066c0(void);
void func_02005da4(M2C_UNK);
s32 func_020055c8(M2C_UNK, M2C_UNK);
void func_02005598(s32, s32, s32, s32, s32, s32, s32, s32);
void func_02004274(M2C_UNK);
void func_0200588c(void);
void func_0212042c(void);
void func_020040c8(void);
s32 func_021203f8(void);
void func_02003f40(void);
void func_02003e88(void);
void func_0200420c(void);
void func_02006830(void);
s32 func_020a32e8(void) {
    u16 pair[2];
    s16 cfg[20];
    s32 h;
    s32 p;
    s32 flag;

    flag    = 1;
    h       = func_02002de4(func_02002dec());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_02006850(h, (s32) pair);
    func_0200684c(h, 4);
    func_0200668c(0, (s32) func_0200682c);
    func_0200668c(1, (s32) func_02006764);
    func_0200668c(2, (s32) func_020066c0);
    func_02005da4((s32) (s8 *) cfg);
    cfg[1] = 1;
    cfg[3] = 1;
    cfg[4] = 0;
    cfg[5] = 0;
    cfg[7] = 0xF;
    cfg[8] = 0x70;
    p      = func_020055c8(h, (s32) cfg);
    func_02005598(p + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    func_02004274(p);
    func_0200588c();
    func_0212042c();
    do {
        func_020040c8();
        if (func_021203f8() != 0) {
            flag = 0;
        }
        func_02003f40();
        func_02003e88();
    } while (flag != 0);
    func_0200420c();
    func_02006830();
    return 0;
}
