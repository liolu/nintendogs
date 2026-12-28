#include "m2c.h"

#include "globals.h"

void func_02089494(void);
void func_0207a138(s32, s32);
s32 func_0206414c(void);
void func_02064f48(s32);
void func_02063c1c(void);
void func_02063b60(void *, s32);
void func_02063ba8(s32, s32, s32);
void func_02088fac(s32, s32, void *, s32, ...);
void func_0208915c(void);
void func_020890b8(void);
void func_0207b934(void);
void func_02089118(void);

void func_02086394(s32 *arg0) {
    s32 found;
    s16 i;
    u16 v;
    u16 m;
    s32 j;

    found = 0;
    i     = 0;
    do {
        func_02089494();
        v = data_0215ae48;
        if ((u16) (v & 0xFF3) != 0) {
            m = data_0212d374[i];
            if ((u16) (v & m) == m) {
                i = (s16) (i + 1);
                if (i >= 10) {
                    found = 1;
                }
            } else {
                i = 0;
            }
        }
        func_0207a138(1, 1);
    } while (found == 0);

    if (func_0206414c() == 0) {
        func_02064f48(4);
    }
    func_02063c1c();
    func_02063b60((void *) 0x0400006C, 0);
    func_02063ba8(1, 0, 1);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x300;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & 0x43) | 0x400;
    *(volatile u16 *) 0x0400000A &= ~3;
    *(volatile u16 *) 0x0400000A &= ~0x40;
    func_0208915c();
    func_020890b8();

    for (j = 0; j < 0xD; j++) {
        func_02088fac(0, (u8) j, &data_02140ad8, j, arg0[j + 1]);
    }
    func_02088fac(0, 0x12, &data_02140ae4, arg0[0xE]);
    func_02088fac(0, 0x13, &data_02140af0, arg0[0xF]);
    func_02088fac(0, 0x14, &data_02140afc, arg0[0x10]);
    func_0207b934();

    for (;;) {
        func_02089118();
    }
}
