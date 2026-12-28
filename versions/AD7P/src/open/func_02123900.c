#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_0210f2f4(s32);
s32 func_0210f21c(s32, void *);
void func_0211376c(s32, s32);
void func_021137a0(s32, s32);
void func_02113738(s32, s32);
void func_021135ac(s32, s32);
void func_02113550(s32, s32);
void func_020fca68(s32, void *, void *, void *, void *);
void func_020fc980(s32, void *, void *, void *, void *);
void func_020fcbac(s32, s32, s32);
void func_02101fbc(void);
s32 func_02090c00(s32, s32, s32);
s32 func_02101b5c(s32, s32, s32, s32, s32);
void func_02101548(s32, s32);
void func_021013e0(s32, s32, s32, s32, s32);
s32 func_02092ff8(void);
void func_02112ea4(s32, u16, s32);
void func_02112ec4(s32, u16, s32);
void func_021095d0(void);
void func_021090f8(s32);

void func_02123900(void) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 i;

    func_0210f2f4(0x2D);
    h0 = func_0210f21c(0x2D, data_0214e7c0);
    h1 = func_0210f21c(0x2D, data_0214e7d8);
    h2 = func_0210f21c(0x2D, data_0214e7f0);
    h3 = func_0210f21c(0x2D, data_0214e808);
    h4 = func_0210f21c(0x2D, data_0214e828);
    func_0211376c(2, h0);
    func_021137a0(2, h1);
    func_02113738(2, h2);
    func_021135ac(2, h3);
    func_02113550(2, h4);
    func_020fca68(0x2D, data_0214e844, data_0214e860, data_0214e87c, data_0214e880);
    M2C_FIELD((s8 *) data_0215bd78 + 0xC000, s32 *, 0x83c) = 5;
    M2C_FIELD((s8 *) data_0215bd78 + 0xC000, s32 *, 0x840) = 1;
    func_0210f2f4(0x36);
    func_020fc980(0x36, data_0214e89c, data_0214e8b4, data_0214e8cc, data_0214e8e4);
    func_020fcbac(2, 1, 8);
    func_02101fbc();
    handle = func_02090c00(((Obj *) data_02159710)->unk_24, 0x251D, 0);
    func_02101b5c(0, h3, h1, 8, 0);
    func_02101548(0, 8);
    func_021013e0(0, h2, 8, 0, handle);
    {
        u16 buf[4] = {0};
        buf[0]     = func_02092ff8() + 0x30;
        buf[1]     = 0x2F;
        buf[2]     = 0x35;
        buf[3]     = 0;
        func_02101b5c(0, h3, h1, 9, 0);
        func_02101548(0, 9);
        func_021013e0(0, h2, 9, 1, (s32) buf);
    }
    for (i = 0; i < 4; i++) {
        func_02112ec4(2, (u16) i, 1);
    }
    func_02112ea4(2, 0, 0);
    func_02112ea4(2, 1, 0);
    func_02112ea4(2, 2, 0);
    func_02112ea4(2, 3, 0);
    func_02112ea4(2, 4, 0);
    func_02112ea4(2, 5, 0);
    func_02112ea4(2, 6, 0);
    func_02112ea4(2, 7, 0);
    func_021095d0();
    func_021090f8(0);
    M2C_FIELD((s8 *) data_0215bd78 + 0x1000, s32 *, 0xe34) = 3;
}
