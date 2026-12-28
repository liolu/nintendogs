#include "m2c.h"

#include "globals.h"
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
s32 func_020fcc34(s32, s32, s32, s32);
s32 func_02101b5c(s32, s32, s32, s32, s32);
void func_02101548(s32, s32);
void func_021013e0(s32, s32, s32, s32, s32);
void func_02112ea4(s32, u16, s32);
void func_021095d0(void);
void func_021080f0(void);
void func_021090f8(s32);
void func_02097de0(s32, s32, s32, s32, s32);
void func_02121438(u8 *arg0) {
    s32 *p;
    s32 h0;
    s32 i;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    u16 id;

    p = (s32 *) (arg0 + 0x1ce0);
    func_0210f2f4(0x22);
    h0 = func_0210f21c(0x22, data_0214e674);
    h1 = func_0210f21c(0x22, data_0214e688);
    h2 = func_0210f21c(0x22, data_0214e69c);
    h3 = func_0210f21c(0x22, data_0214e6b0);
    h4 = func_0210f21c(0x22, data_0214e6cc);
    func_0211376c(2, h0);
    func_021137a0(2, h1);
    func_02113738(2, h2);
    func_021135ac(2, h3);
    func_02113550(2, h4);
    func_020fca68(0x22, data_0214e6e4, data_0214e6fc, data_0214e714, data_0214e718);
    M2C_FIELD((s8 *) data_0215bd78 + 0xc000, s32 *, 0x83c) = 5;
    M2C_FIELD((s8 *) data_0215bd78 + 0xc000, s32 *, 0x840) = 1;
    func_0210f2f4(0x33);
    func_020fc980(0x33, data_0214e72c, data_0214e744, data_0214e75c, data_0214e774);
    func_020fcbac(2, 0, 3);
    func_02101fbc();
    for (i = 0; i < 7; i++) {
        handle = func_020fcc34(2, 0, 4000, i);
        id     = i;
        func_02101b5c(0, h3, h1, id, 0);
        func_02101548(0, id);
        func_021013e0(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_02112ea4(2, i + 0xE, 0);
    }
    func_021095d0();
    func_021080f0();
    func_021090f8(0);
    if (*p == 0) {
        func_02097de0(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_0215bd78 + 0x1000, s32 *, 0xe34) = 3;
}
