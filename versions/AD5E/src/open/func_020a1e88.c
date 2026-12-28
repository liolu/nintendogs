#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_02118b9c(s32);
s32 func_02118ac4(s32, void *);
void func_0211cef4(s32, s32);
void func_0211cf28(s32, s32);
void func_0211cec0(s32, s32);
void func_0211cd34(s32, s32);
void func_0211ccd8(s32, s32);
void func_02106e40(s32, void *, void *, void *, void *);
void func_02106d58(s32, void *, void *, void *, void *);
void func_02106f84(s32, s32, s32);
void func_0210c15c(void);
s32 func_020cbbe8(s32, s32, s32);
s32 func_0210bcfc(s32, s32, s32, s32, s32);
void func_0210b6e8(s32, s32);
void func_0210b58c(s32, s32, s32, s32, s32);
s32 func_020cdf80(void);
void func_0211c5fc(s32, u16, s32);
void func_0211c61c(s32, u16, s32);
void func_021134d4(void);
void func_02112ffc(s32);

void func_020a1e88(void) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 i;

    func_02118b9c(0x2D);
    h0 = func_02118ac4(0x2D, data_0213e150);
    h1 = func_02118ac4(0x2D, data_0213e168);
    h2 = func_02118ac4(0x2D, data_0213e180);
    h3 = func_02118ac4(0x2D, data_0213e198);
    h4 = func_02118ac4(0x2D, data_0213e1b8);
    func_0211cef4(2, h0);
    func_0211cf28(2, h1);
    func_0211cec0(2, h2);
    func_0211cd34(2, h3);
    func_0211ccd8(2, h4);
    func_02106e40(0x2D, data_0213e1d4, data_0213e1f0, data_0213e20c, data_0213e210);
    M2C_FIELD((s8 *) data_02159f08 + 0xC000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_02159f08 + 0xC000, s32 *, 0x83C) = 1;
    func_02118b9c(0x36);
    func_02106d58(0x36, data_0213e22c, data_0213e244, data_0213e25c, data_0213e274);
    func_02106f84(2, 1, 8);
    func_0210c15c();
    handle = func_020cbbe8(((Obj *) data_02159e50)->unk_24, 0x251D, 0);
    func_0210bcfc(0, h3, h1, 8, 0);
    func_0210b6e8(0, 8);
    func_0210b58c(0, h2, 8, 0, handle);
    {
        u16 buf[4] = {0};
        buf[0]     = func_020cdf80() + 0x30;
        buf[1]     = 0x2F;
        buf[2]     = 0x35;
        buf[3]     = 0;
        func_0210bcfc(0, h3, h1, 9, 0);
        func_0210b6e8(0, 9);
        func_0210b58c(0, h2, 9, 1, (s32) buf);
    }
    for (i = 0; i < 4; i++) {
        func_0211c61c(2, (u16) i, 1);
    }
    func_0211c5fc(2, 0, 0);
    func_0211c5fc(2, 1, 0);
    func_0211c5fc(2, 2, 0);
    func_0211c5fc(2, 3, 0);
    func_0211c5fc(2, 4, 0);
    func_0211c5fc(2, 5, 0);
    func_0211c5fc(2, 6, 0);
    func_0211c5fc(2, 7, 0);
    func_021134d4();
    func_02112ffc(0);
    M2C_FIELD((s8 *) data_02159f08 + 0x1000, s32 *, 0xE30) = 3;
}
