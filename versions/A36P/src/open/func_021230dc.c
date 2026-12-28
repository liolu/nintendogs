#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_0210ea40(s32);
s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_0211305c(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
void func_020fc76c(s32, void *, void *, void *, void *);
void func_020fc684(s32, void *, void *, void *, void *);
void func_020fc8b0(s32, s32, s32);
void func_02101cf4(void);
s32 func_02090cac(s32, s32, s32);
s32 func_02101894(s32, s32, s32, s32, s32);
void func_02101280(s32, s32);
void func_02101118(s32, s32, s32, s32, s32);
s32 func_020930a4(void);
void func_02112798(s32, u16, s32);
void func_021127b8(s32, u16, s32);
void func_021092fc(void);
void func_02108e24(s32);

void func_021230dc(void) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 i;

    func_0210ea40(0x2D);
    h0 = func_0210e968(0x2D, data_0214dfa4);
    h1 = func_0210e968(0x2D, data_0214dfbc);
    h2 = func_0210e968(0x2D, data_0214dfd4);
    h3 = func_0210e968(0x2D, data_0214dfec);
    h4 = func_0210e968(0x2D, data_0214e00c);
    func_02113090(2, h0);
    func_021130c4(2, h1);
    func_0211305c(2, h2);
    func_02112ed0(2, h3);
    func_02112e74(2, h4);
    func_020fc76c(0x2D, data_0214e028, data_0214e044, data_0214e060, data_0214e064);
    M2C_FIELD((s8 *) data_0215be48 + 0xC000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_0215be48 + 0xC000, s32 *, 0x83C) = 1;
    func_0210ea40(0x36);
    func_020fc684(0x36, data_0214e080, data_0214e098, data_0214e0b0, data_0214e0c8);
    func_020fc8b0(2, 1, 8);
    func_02101cf4();
    handle = func_02090cac(((Obj *) data_02159030)->unk_24, 0x251D, 0);
    func_02101894(0, h3, h1, 8, 0);
    func_02101280(0, 8);
    func_02101118(0, h2, 8, 0, handle);
    {
        u16 buf[4] = {0};
        buf[0]     = func_020930a4() + 0x30;
        buf[1]     = 0x2F;
        buf[2]     = 0x35;
        buf[3]     = 0;
        func_02101894(0, h3, h1, 9, 0);
        func_02101280(0, 9);
        func_02101118(0, h2, 9, 1, (s32) buf);
    }
    for (i = 0; i < 4; i++) {
        func_021127b8(2, (u16) i, 1);
    }
    func_02112798(2, 0, 0);
    func_02112798(2, 1, 0);
    func_02112798(2, 2, 0);
    func_02112798(2, 3, 0);
    func_02112798(2, 4, 0);
    func_02112798(2, 5, 0);
    func_02112798(2, 6, 0);
    func_02112798(2, 7, 0);
    func_021092fc();
    func_02108e24(0);
    M2C_FIELD((s8 *) data_0215be48 + 0x1000, s32 *, 0xE30) = 3;
}
