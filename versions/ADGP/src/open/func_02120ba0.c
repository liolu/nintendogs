#include "m2c.h"

#include "globals.h"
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
s32 func_020fc994(s32, s32, s32, s32);
s32 func_021018dc(s32, s32, s32, s32, s32);
void func_021012c8(s32, s32);
void func_02101160(s32, s32, s32, s32, s32);
void func_02112668(s32, u16, s32);
void func_02109344(void);
void func_02107e64(void);
void func_02108e6c(s32);
void func_02097b4c(s32, s32, s32, s32, s32);
void func_02120ba0(u8 *arg0) {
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
    func_0210ea8c(0x22);
    h0 = func_0210e9b4(0x22, data_0214dd84);
    h1 = func_0210e9b4(0x22, data_0214dd98);
    h2 = func_0210e9b4(0x22, data_0214ddac);
    h3 = func_0210e9b4(0x22, data_0214ddc0);
    h4 = func_0210e9b4(0x22, data_0214dddc);
    func_02112f60(2, h0);
    func_02112f94(2, h1);
    func_02112f2c(2, h2);
    func_02112da0(2, h3);
    func_02112d44(2, h4);
    func_020fc7c8(0x22, data_0214ddf4, data_0214de0c, data_0214de24, data_0214de28);
    M2C_FIELD((s8 *) data_0215bca8 + 0xc000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_0215bca8 + 0xc000, s32 *, 0x83C) = 1;
    func_0210ea8c(0x33);
    func_020fc6e0(0x33, data_0214de3c, data_0214de54, data_0214de6c, data_0214de84);
    func_020fc90c(2, 0, 3);
    func_02101d3c();
    for (i = 0; i < 7; i++) {
        handle = func_020fc994(2, 0, 4000, i);
        id     = i;
        func_021018dc(0, h3, h1, id, 0);
        func_021012c8(0, id);
        func_02101160(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_02112668(2, i + 0xE, 0);
    }
    func_02109344();
    func_02107e64();
    func_02108e6c(0);
    if (*p == 0) {
        func_02097b4c(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_0215bca8 + 0x1000, s32 *, 0xe30) = 3;
}
