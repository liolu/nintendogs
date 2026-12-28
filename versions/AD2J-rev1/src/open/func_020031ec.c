#include "m2c.h"

#include "globals.h"

void func_020062ec(void);
void func_0207f1c8(s32, s32);
s32 func_0206a128(void);
void func_0206af24(s32);
void func_02069bf8(void);
void func_02069b3c(void *, s32);
void func_02069b84(s32, s32, s32);
void func_02005e04(s32, s32, void *, s32, ...);
void func_02005fb4(void);
void func_02005f10(void);
void func_020807c8(void);
void func_02005f70(void);

void func_020031ec(s32 *arg0) {
    s32 found;
    s16 i;
    u16 v;
    u16 m;
    s32 j;

    found = 0;
    i     = 0;
    do {
        func_020062ec();
        v = data_0214affc;
        if ((u16) (v & 0xFF3) != 0) {
            m = data_021245b8[i];
            if ((u16) (v & m) == m) {
                i = (s16) (i + 1);
                if (i >= 10) {
                    found = 1;
                }
            } else {
                i = 0;
            }
        }
        func_0207f1c8(1, 1);
    } while (found == 0);

    if (func_0206a128() == 0) {
        func_0206af24(4);
    }
    func_02069bf8();
    func_02069b3c((void *) 0x0400006C, 0);
    func_02069b84(1, 0, 1);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x300;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & 0x43) | 0x400;
    *(volatile u16 *) 0x0400000A &= ~3;
    *(volatile u16 *) 0x0400000A &= ~0x40;
    func_02005fb4();
    func_02005f10();

    for (j = 0; j < 0xD; j++) {
        func_02005e04(0, (u8) j, &data_021338ac, j, arg0[j + 1]);
    }
    func_02005e04(0, 0x12, &data_021338b8, arg0[0xE]);
    func_02005e04(0, 0x13, &data_021338c4, arg0[0xF]);
    func_02005e04(0, 0x14, &data_021338d0, arg0[0x10]);
    func_020807c8();

    for (;;) {
        func_02005f70();
    }
}
