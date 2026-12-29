#include "m2c.h"

#include "globals.h"

void func_020063d0(void);
void func_0207f0d8(s32, s32);
s32 func_020690ec(void);
void func_02069ee8(s32);
void func_02068bbc(void);
void func_02068b00(void *, s32);
void func_02068b48(s32, s32, s32);
void func_02005ee8(s32, s32, void *, s32, ...);
void func_02006098(void);
void func_02005ff4(void);
void func_020808d4(void);
void func_02006054(void);

void func_020032d0(s32 *arg0) {
    s32 found;
    s16 i;
    u16 v;
    u16 m;
    s32 j;

    found = 0;
    i     = 0;
    do {
        func_020063d0();
        v = data_0214f700;
        if ((u16) (v & 0xFF3) != 0) {
            m = data_02126e44[i];
            if ((u16) (v & m) == m) {
                i = (s16) (i + 1);
                if (i >= 10) {
                    found = 1;
                }
            } else {
                i = 0;
            }
        }
        func_0207f0d8(1, 1);
    } while (found == 0);

    if (func_020690ec() == 0) {
        func_02069ee8(4);
    }
    func_02068bbc();
    func_02068b00((void *) 0x0400006C, 0);
    func_02068b48(1, 0, 1);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x300;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & 0x43) | 0x400;
    *(volatile u16 *) 0x0400000A &= ~3;
    *(volatile u16 *) 0x0400000A &= ~0x40;
    func_02006098();
    func_02005ff4();

    for (j = 0; j < 0xD; j++) {
        func_02005ee8(0, (u8) j, &data_0213706c, j, arg0[j + 1]);
    }
    func_02005ee8(0, 0x12, &data_02137078, arg0[0xE]);
    func_02005ee8(0, 0x13, &data_02137084, arg0[0xF]);
    func_02005ee8(0, 0x14, &data_02137090, arg0[0x10]);
    func_020808d4();

    for (;;) {
        func_02006054();
    }
}
