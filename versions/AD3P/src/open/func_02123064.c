#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_0210ea8c(s32);
s32 func_0210e9b4(s32, void *);
void func_02112f60(s32, s32);
void func_02112f94(s32, s32);
void func_02112f2c(s32, s32);
void func_02112da0(s32, s32);
void func_02112d44(s32, s32);
void func_020fc7c8(s32, void *, void *, void *, void *);
void func_020fc6e0(s32, void *, void *, void *, void *);
void func_020fc90c(s32, s32, s32);
void func_02101d3c(void);
s32 func_02090a64(s32, s32, s32);
s32 func_021018dc(s32, s32, s32, s32, s32);
void func_021012c8(s32, s32);
void func_02101160(s32, s32, s32, s32, s32);
s32 func_02092e5c(void);
void func_02112668(s32, u16, s32);
void func_02112688(s32, u16, s32);
void func_02109344(void);
void func_02108e6c(s32);

void func_02123064(void) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 i;

    func_0210ea8c(0x2D);
    h0 = func_0210e9b4(0x2D, data_0214ded0);
    h1 = func_0210e9b4(0x2D, data_0214dee8);
    h2 = func_0210e9b4(0x2D, data_0214df00);
    h3 = func_0210e9b4(0x2D, data_0214df18);
    h4 = func_0210e9b4(0x2D, data_0214df38);
    func_02112f60(2, h0);
    func_02112f94(2, h1);
    func_02112f2c(2, h2);
    func_02112da0(2, h3);
    func_02112d44(2, h4);
    func_020fc7c8(0x2D, data_0214df54, data_0214df70, data_0214df8c, data_0214df90);
    M2C_FIELD((s8 *) data_0215bca8 + 0xC000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_0215bca8 + 0xC000, s32 *, 0x83C) = 1;
    func_0210ea8c(0x36);
    func_020fc6e0(0x36, data_0214dfac, data_0214dfc4, data_0214dfdc, data_0214dff4);
    func_020fc90c(2, 1, 8);
    func_02101d3c();
    handle = func_02090a64(((Obj *) data_02158e90)->unk_24, 0x251D, 0);
    func_021018dc(0, h3, h1, 8, 0);
    func_021012c8(0, 8);
    func_02101160(0, h2, 8, 0, handle);
    {
        u16 buf[4] = {0};
        buf[0]     = func_02092e5c() + 0x30;
        buf[1]     = 0x2F;
        buf[2]     = 0x35;
        buf[3]     = 0;
        func_021018dc(0, h3, h1, 9, 0);
        func_021012c8(0, 9);
        func_02101160(0, h2, 9, 1, (s32) buf);
    }
    for (i = 0; i < 4; i++) {
        func_02112688(2, (u16) i, 1);
    }
    func_02112668(2, 0, 0);
    func_02112668(2, 1, 0);
    func_02112668(2, 2, 0);
    func_02112668(2, 3, 0);
    func_02112668(2, 4, 0);
    func_02112668(2, 5, 0);
    func_02112668(2, 6, 0);
    func_02112668(2, 7, 0);
    func_02109344();
    func_02108e6c(0);
    M2C_FIELD((s8 *) data_0215bca8 + 0x1000, s32 *, 0xE30) = 3;
}
