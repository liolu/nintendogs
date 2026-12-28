#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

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
s32 func_020cbbe8(s32, s32, s32);
s32 func_020f2314(s32, s32, s32, s32, s32);
void func_020f1d00(s32, s32);
void func_020f1ba4(s32, s32, s32, s32, s32);
s32 func_020cdf80(void);
void func_02102c14(s32, u16, s32);
void func_02102c34(s32, u16, s32);
void func_020f9aec(void);
void func_020f9614(s32);

void func_020a1e88(void) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 i;

    func_020ff1b4(0x2D);
    h0 = func_020ff0dc(0x2D, data_0213e130);
    h1 = func_020ff0dc(0x2D, data_0213e148);
    h2 = func_020ff0dc(0x2D, data_0213e160);
    h3 = func_020ff0dc(0x2D, data_0213e178);
    h4 = func_020ff0dc(0x2D, data_0213e198);
    func_0210350c(2, h0);
    func_02103540(2, h1);
    func_021034d8(2, h2);
    func_0210334c(2, h3);
    func_021032f0(2, h4);
    func_020ed458(0x2D, data_0213e1b4, data_0213e1d0, data_0213e1ec, data_0213e1f0);
    M2C_FIELD((s8 *) data_02159eb4 + 0xC000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_02159eb4 + 0xC000, s32 *, 0x83C) = 1;
    func_020ff1b4(0x36);
    func_020ed370(0x36, data_0213e20c, data_0213e224, data_0213e23c, data_0213e254);
    func_020ed59c(2, 1, 8);
    func_020f2774();
    handle = func_020cbbe8(((Obj *) data_02159e30)->unk_24, 0x251D, 0);
    func_020f2314(0, h3, h1, 8, 0);
    func_020f1d00(0, 8);
    func_020f1ba4(0, h2, 8, 0, handle);
    {
        u16 buf[4] = {0};
        buf[0]     = func_020cdf80() + 0x30;
        buf[1]     = 0x2F;
        buf[2]     = 0x35;
        buf[3]     = 0;
        func_020f2314(0, h3, h1, 9, 0);
        func_020f1d00(0, 9);
        func_020f1ba4(0, h2, 9, 1, (s32) buf);
    }
    for (i = 0; i < 4; i++) {
        func_02102c34(2, (u16) i, 1);
    }
    func_02102c14(2, 0, 0);
    func_02102c14(2, 1, 0);
    func_02102c14(2, 2, 0);
    func_02102c14(2, 3, 0);
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    func_020f9aec();
    func_020f9614(0);
    M2C_FIELD((s8 *) data_02159eb4 + 0x1000, s32 *, 0xE30) = 3;
}
