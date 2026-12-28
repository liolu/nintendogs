#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

s32 func_02002340(void);
s32 func_0200235c(s32);
void func_0200413c(void);
s32 func_020d730c(void);
s32 func_020d7d70(void);
s32 func_02093b70(void);
s32 func_0209ab70(void);
void func_020a1a60(void);
void func_0209abb8(void);
void func_02003fb4(void);
void func_02003e5c(void);

void func_0209a340(void) {
    s32 active = 1;
    s32 a      = 0;
    s16 timer  = 0;
    s32 mode   = 0;
    s32 b      = 0;
    s32 r;

    if (func_02002340() == 1) {
        while (func_0200235c(0) == 0) {
        }
    }
    *(volatile u16 *) 0x04000304 &= ~0x20E;
    for (;;) {
        func_0200413c();
        r = func_020d730c();
        if (r == 0) {
            r = func_020d7d70();
            if (r == 0) {
                goto do_else;
            }
        }
        r = func_02093b70();
        if (r == 1) {
            if (timer <= 0) {
                mode  = 1;
                timer = 0xE10;
            }
        } else {
        do_else:
            if (data_02158ecc != NULL && ((Obj *) data_02158ecc)->unk_04 != 0) {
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
                if (func_02002340() == 0) {
                    while (func_0200235c(1) == 0) {
                    }
                }
                a = 1;
            }
        } else {
            switch (mode) {
                case 1:
                    func_020a1a60();
                    break;
                case 2:
                    func_0209abb8();
                    break;
            }
            mode = 0;
            if (func_0209ab70() == 0) {
                if (func_02002340() == 1) {
                    while (func_0200235c(0) == 0) {
                    }
                }
                a = 0;
            }
        }
        if (((*(u16 *) 0x027fffa8 & 0x8000) >> 0xF) == 0) {
            active = 0;
        }
        func_02003fb4();
        func_02003e5c();
        if (active == 0) {
            break;
        }
    }
    *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & ~0x20E) | 0x20E;
    if (func_02002340() == 0) {
        while (func_0200235c(1) == 0) {
        }
    }
}
