#include "m2c.h"

#include "globals.h"

void func_02006350(void);
void func_0207e31c(s32, s32);
s32 func_02068384(void);
void func_02069180(s32);
void func_02067e54(void);
void func_02067d98(void *, s32);
void func_02067de0(s32, s32, s32);
void func_02005e68(s32, s32, void *, s32, ...);
void func_02006018(void);
void func_02005f74(void);
void func_0207f994(void);
void func_02005fd4(void);

void func_02003250(s32 *arg0) {
    s32 found;
    s16 i;
    u16 v;
    u16 m;
    s32 j;

    found = 0;
    i     = 0;
    do {
        func_02006350();
        v = data_0214b47c;
        if ((u16) (v & 0xFF3) != 0) {
            m = data_021236ac[i];
            if ((u16) (v & m) == m) {
                i = (s16) (i + 1);
                if (i >= 10) {
                    found = 1;
                }
            } else {
                i = 0;
            }
        }
        func_0207e31c(1, 1);
    } while (found == 0);

    if (func_02068384() == 0) {
        func_02069180(4);
    }
    func_02067e54();
    func_02067d98((void *) 0x0400006C, 0);
    func_02067de0(1, 0, 1);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x300;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & 0x43) | 0x400;
    *(volatile u16 *) 0x0400000A &= ~3;
    *(volatile u16 *) 0x0400000A &= ~0x40;
    func_02006018();
    func_02005f74();

    for (j = 0; j < 0xD; j++) {
        func_02005e68(0, (u8) j, &data_0213354c, j, arg0[j + 1]);
    }
    func_02005e68(0, 0x12, &data_02133558, arg0[0xE]);
    func_02005e68(0, 0x13, &data_02133564, arg0[0xF]);
    func_02005e68(0, 0x14, &data_02133570, arg0[0x10]);
    func_0207f994();

    for (;;) {
        func_02005fd4();
    }
}
