#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

s32 func_020022cc(void);
s32 func_020022e8(s32);
void func_020040c8(void);
s32 func_02120748(void);
s32 func_021211a8(void);
s32 func_020c94e4(void);
s32 func_020e9970(void);
void func_020f06dc(void);
void func_020e99b8(void);
void func_02003f40(void);
void func_02003de8(void);

void func_020cfba4(void) {
    s32 active = 1;
    s32 a      = 0;
    s16 timer  = 0;
    s32 mode   = 0;
    s32 b      = 0;
    s32 r;

    if (func_020022cc() == 1) {
        while (func_020022e8(0) == 0) {
        }
    }
    *(volatile u16 *) 0x04000304 &= ~0x20E;
    for (;;) {
        func_020040c8();
        r = func_02120748();
        if (r == 0) {
            r = func_021211a8();
            if (r == 0) {
                goto do_else;
            }
        }
        r = func_020c94e4();
        if (r == 1) {
            if (timer <= 0) {
                mode  = 1;
                timer = 0xE10;
            }
        } else {
        do_else:
            if (data_02154c78 != NULL && ((Obj *) data_02154c78)->unk_04 != 0) {
                if (b == 0) {
                    mode = 2;
                    b    = 1;
                }
            }
        }
        if (timer > 0) {
            timer--;
        }
        if (a == 0) {
            if (mode != 0) {
                if (func_020022cc() == 0) {
                    while (func_020022e8(1) == 0) {
                    }
                }
                a = 1;
            }
        } else {
            switch (mode) {
                case 1:
                    func_020f06dc();
                    break;
                case 2:
                    func_020e99b8();
                    break;
            }
            mode = 0;
            if (func_020e9970() == 0) {
                if (func_020022cc() == 1) {
                    while (func_020022e8(0) == 0) {
                    }
                }
                a = 0;
            }
        }
        if (((*(u16 *) 0x027fffa8 & 0x8000) >> 0xF) == 0) {
            active = 0;
        }
        func_02003f40();
        func_02003de8();
        if (active == 0) {
            break;
        }
    }
    *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & ~0x20E) | 0x20E;
    if (func_020022cc() == 0) {
        while (func_020022e8(1) == 0) {
        }
    }
}
