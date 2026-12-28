#include "m2c.h"
s32 func_02002ed0(void);
s32 func_02002ec8(s32);
void func_02006934(M2C_UNK, M2C_UNK);
void func_02006930(M2C_UNK, M2C_UNK);
s32 func_02006770(u32, s32);
void func_02006910(void);
void func_02006848(void);
void func_020067a4(void);
void func_02005e88(M2C_UNK);
s32 func_020056ac(M2C_UNK, M2C_UNK);
void func_0200567c(s32, s32, s32, s32, s32, s32, s32, s32);
void func_02004358(M2C_UNK);
void func_02005970(void);
void func_020d7280(void);
void func_020041ac(void);
s32 func_020d724c(void);
void func_02004024(void);
void func_02003f6c(void);
void func_020042f0(void);
void func_02006914(void);
s32 func_020bb988(void) {
    u16 pair[2];
    s16 cfg[20];
    s32 h;
    s32 p;
    s32 flag;

    flag    = 1;
    h       = func_02002ec8(func_02002ed0());
    pair[0] = 0xFF;
    pair[1] = 0;
    func_02006934(h, (s32) pair);
    func_02006930(h, 4);
    func_02006770(0, (s32) func_02006910);
    func_02006770(1, (s32) func_02006848);
    func_02006770(2, (s32) func_020067a4);
    func_02005e88((s32) (s8 *) cfg);
    cfg[1] = 1;
    cfg[3] = 1;
    cfg[4] = 0;
    cfg[5] = 0;
    cfg[7] = 0xF;
    cfg[8] = 0x70;
    p      = func_020056ac(h, (s32) cfg);
    func_0200567c(p + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    func_02004358(p);
    func_02005970();
    func_020d7280();
    do {
        func_020041ac();
        if (func_020d724c() != 0) {
            flag = 0;
        }
        func_02004024();
        func_02003f6c();
    } while (flag != 0);
    func_020042f0();
    func_02006914();
    return 0;
}
