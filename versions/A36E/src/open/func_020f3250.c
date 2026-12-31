/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

s32 func_01ffdb08(s16);
s32 func_020276f8(s32);
s32 *func_02044898(s32);
u32 func_020eeed8(s32, u16);
void func_020eb83c(s32, u16, u32, s32, s32, s32, u16, s32);
s32 func_02006b68(s32);
s32 func_020e86b0(void);
void func_020eee24(s32, s32, s32);

void func_020f3250(void) {
    s32 pal;
    s32 *p;
    s32 i;

    for (i = 0; i < 3; i++) {
        s32 h = func_01ffdb08(i);
        if (h != 0) {
            s32 *r = func_02044898(func_020276f8(h));
            u16 k  = i + 7;
            func_020eb83c(2, k, func_020eeed8(2, k), r[34], r[35], r[36], 1, 1);
        }
    }
    p   = (s32 *) ((u8 *) data_02154940 + 0xff60);
    pal = func_02006b68(p[3]);
    if (func_020e86b0() != 0) {
        u32 a;
        u32 b;
        u32 c;
        u32 d;
        a = func_020eeed8(2, 0x10);
        b = func_020eeed8(2, 0x11);
        c = func_020eeed8(2, 0x12);
        d = func_020eeed8(2, 0x13);
        func_020eb83c(2, 0x10, a, p[1], p[2], pal, 0, 1);
        func_020eb83c(2, 0x11, b, p[1], p[2], pal, 1, 1);
        func_020eb83c(2, 0x12, c, p[1], p[2], pal, 2, 1);
        func_020eb83c(2, 0x13, d, p[1], p[2], pal, 3, 1);
        func_020eee24(2, 0x10, 1);
        func_020eee24(2, 0x11, 1);
        func_020eee24(2, 0x12, 1);
        func_020eee24(2, 0x13, 1);
    } else {
        u32 a;
        u32 b;
        a = func_020eeed8(2, 0x10);
        b = func_020eeed8(2, 0x15);
        func_020eee24(2, 0x10, 1);
        func_020eee24(2, 0x11, 0);
        func_020eee24(2, 0x12, 0);
        func_020eee24(2, 0x13, 0);
        func_020eb83c(2, 0x10, a, p[1], p[2], pal, 0, 1);
        for (i = 0; i < 10; i++) {
            func_020eb83c(2, i + 0x15, b, p[1], p[2], pal, i + 2, 0);
        }
        func_020eb83c(2, 0x2b, b, p[1], p[2], pal, 0xd, 0);
        func_020eb83c(2, 0x26, b, p[1], p[2], pal, 0xc, 0);
    }
}
