#include "m2c.h"

#include "globals.h"
void func_020eba8c(s32);
s32 func_020eb9b4(s32, void *);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efed0(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
void func_020d924c(s32, void *, void *, void *, void *);
void func_020d9164(s32, void *, void *, void *, void *);
void func_020d9390(s32, s32, s32);
void func_020de7a0(void);
s32 func_020d9418(s32, s32, s32, s32);
s32 func_020de340(s32, s32, s32, s32, s32);
void func_020ddd2c(s32, s32);
void func_020ddbc4(s32, s32, s32, s32, s32);
void func_020ef63c(s32, u16, s32);
void func_020e5d68(void);
void func_020e4888(void);
void func_020e5890(s32);
void func_020be988(s32, s32, s32, s32, s32);
void func_02121344(u8 *arg0) {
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
    func_020eba8c(0x22);
    h0 = func_020eb9b4(0x22, data_0214e578);
    h1 = func_020eb9b4(0x22, data_0214e58c);
    h2 = func_020eb9b4(0x22, data_0214e5a0);
    h3 = func_020eb9b4(0x22, data_0214e5b4);
    h4 = func_020eb9b4(0x22, data_0214e5d0);
    func_020eff04(2, h0);
    func_020eff38(2, h1);
    func_020efed0(2, h2);
    func_020efd44(2, h3);
    func_020efce8(2, h4);
    func_020d924c(0x22, data_0214e5e8, data_0214e600, data_0214e618, data_0214e61c);
    M2C_FIELD((s8 *) data_0215b8b4 + 0xc000, s32 *, 0x83c) = 5;
    M2C_FIELD((s8 *) data_0215b8b4 + 0xc000, s32 *, 0x840) = 1;
    func_020eba8c(0x33);
    func_020d9164(0x33, data_0214e630, data_0214e648, data_0214e660, data_0214e678);
    func_020d9390(2, 0, 3);
    func_020de7a0();
    for (i = 0; i < 7; i++) {
        handle = func_020d9418(2, 0, 4000, i);
        id     = i;
        func_020de340(0, h3, h1, id, 0);
        func_020ddd2c(0, id);
        func_020ddbc4(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_020ef63c(2, i + 0xE, 0);
    }
    func_020e5d68();
    func_020e4888();
    func_020e5890(0);
    if (*p == 0) {
        func_020be988(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_0215b8b4 + 0x1000, s32 *, 0xe34) = 3;
}
