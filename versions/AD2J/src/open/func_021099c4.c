#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

s32 func_020022cc(void);
s32 func_020022e8(s32);
void func_020040c8(void);
s32 func_020861f4(void);
s32 func_02086d40(void);
s32 func_02103324(void);
s32 func_02007ee0(void);
void func_0200ebe0(void);
void func_02007f28(void);
void func_02003f40(void);
void func_02003de8(void);

void func_021099c4(void) {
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
        r = func_020861f4();
        if (r == 0) {
            r = func_02086d40();
            if (r == 0) {
                goto do_else;
            }
        }
        r = func_02103324();
        if (r == 1) {
            if (timer <= 0) {
                mode  = 1;
                timer = 0xE10;
            }
        } else {
        do_else:
            if (data_02156a20 != NULL && ((Obj *) data_02156a20)->unk_04 != 0) {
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
                    func_0200ebe0();
                    break;
                case 2:
                    func_02007f28();
                    break;
            }
            mode = 0;
            if (func_02007ee0() == 0) {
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
