#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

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
s32 func_020b7794(s32, s32, s32);
s32 func_020de340(s32, s32, s32, s32, s32);
void func_020ddd2c(s32, s32);
void func_020ddbc4(s32, s32, s32, s32, s32);
s32 func_020b9b8c(void);
void func_020ef63c(s32, u16, s32);
void func_020ef65c(s32, u16, s32);
void func_020e5d68(void);
void func_020e5890(s32);

void func_0212380c(void) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 i;

    func_020eba8c(0x2D);
    h0 = func_020eb9b4(0x2D, data_0214e6c4);
    h1 = func_020eb9b4(0x2D, data_0214e6dc);
    h2 = func_020eb9b4(0x2D, data_0214e6f4);
    h3 = func_020eb9b4(0x2D, data_0214e70c);
    h4 = func_020eb9b4(0x2D, data_0214e72c);
    func_020eff04(2, h0);
    func_020eff38(2, h1);
    func_020efed0(2, h2);
    func_020efd44(2, h3);
    func_020efce8(2, h4);
    func_020d924c(0x2D, data_0214e748, data_0214e764, data_0214e780, data_0214e784);
    M2C_FIELD((s8 *) data_0215b8b4 + 0xC000, s32 *, 0x83c) = 5;
    M2C_FIELD((s8 *) data_0215b8b4 + 0xC000, s32 *, 0x840) = 1;
    func_020eba8c(0x36);
    func_020d9164(0x36, data_0214e7a0, data_0214e7b8, data_0214e7d0, data_0214e7e8);
    func_020d9390(2, 1, 8);
    func_020de7a0();
    handle = func_020b7794(((Obj *) data_0215b830)->unk_24, 0x251D, 0);
    func_020de340(0, h3, h1, 8, 0);
    func_020ddd2c(0, 8);
    func_020ddbc4(0, h2, 8, 0, handle);
    {
        u16 buf[4] = {0};
        buf[0]     = func_020b9b8c() + 0x30;
        buf[1]     = 0x2F;
        buf[2]     = 0x35;
        buf[3]     = 0;
        func_020de340(0, h3, h1, 9, 0);
        func_020ddd2c(0, 9);
        func_020ddbc4(0, h2, 9, 1, (s32) buf);
    }
    for (i = 0; i < 4; i++) {
        func_020ef65c(2, (u16) i, 1);
    }
    func_020ef63c(2, 0, 0);
    func_020ef63c(2, 1, 0);
    func_020ef63c(2, 2, 0);
    func_020ef63c(2, 3, 0);
    func_020ef63c(2, 4, 0);
    func_020ef63c(2, 5, 0);
    func_020ef63c(2, 6, 0);
    func_020ef63c(2, 7, 0);
    func_020e5d68();
    func_020e5890(0);
    M2C_FIELD((s8 *) data_0215b8b4 + 0x1000, s32 *, 0xe34) = 3;
}
