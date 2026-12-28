#include "m2c.h"

#include "globals.h"
void func_020ff1b4(s32);
s32 func_020ff0dc(s32, void *);
void func_0210350c(s32, s32);
void func_02103540(s32, s32);
void func_021034d8(s32, s32);
void func_0210334c(s32, s32);
void func_021032f0(s32, s32);
void func_020ed458(s32, void *, void *, void *, void *);
void func_020ed370(s32, void *, void *, void *, void *);
void func_020ed59c(s32, s32, s32);
void func_020f2774(void);
s32 func_020ed624(s32, s32, s32, s32);
s32 func_020f2314(s32, s32, s32, s32, s32);
void func_020f1d00(s32, s32);
void func_020f1ba4(s32, s32, s32, s32, s32);
void func_02102c14(s32, u16, s32);
void func_020f9aec(void);
void func_020f860c(void);
void func_020f9614(s32);
void func_020d2c64(s32, s32, s32, s32, s32);
void func_0209f9c0(u8 *arg0) {
    s32 *p;
    s32 h0;
    s32 i;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    u16 id;

    p = (s32 *) (arg0 + 0x1CDC);
    func_020ff1b4(0x22);
    h0 = func_020ff0dc(0x22, data_0213dfe4);
    h1 = func_020ff0dc(0x22, data_0213dff8);
    h2 = func_020ff0dc(0x22, data_0213e00c);
    h3 = func_020ff0dc(0x22, data_0213e020);
    h4 = func_020ff0dc(0x22, data_0213e03c);
    func_0210350c(2, h0);
    func_02103540(2, h1);
    func_021034d8(2, h2);
    func_0210334c(2, h3);
    func_021032f0(2, h4);
    func_020ed458(0x22, data_0213e054, data_0213e06c, data_0213e084, data_0213e088);
    M2C_FIELD((s8 *) data_02159eb4 + 0xc000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_02159eb4 + 0xc000, s32 *, 0x83C) = 1;
    func_020ff1b4(0x33);
    func_020ed370(0x33, data_0213e09c, data_0213e0b4, data_0213e0cc, data_0213e0e4);
    func_020ed59c(2, 0, 3);
    func_020f2774();
    for (i = 0; i < 7; i++) {
        handle = func_020ed624(2, 0, 4000, i);
        id     = i;
        func_020f2314(0, h3, h1, id, 0);
        func_020f1d00(0, id);
        func_020f1ba4(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_02102c14(2, i + 0xE, 0);
    }
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
    if (*p == 0) {
        func_020d2c64(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_02159eb4 + 0x1000, s32 *, 0xe30) = 3;
}
