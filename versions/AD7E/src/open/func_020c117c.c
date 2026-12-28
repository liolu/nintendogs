#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

s32 func_020023a8(void);
s32 func_020023c4(s32);
void func_020041ac(void);
s32 func_020ac1f4(void);
s32 func_020acc58(void);
s32 func_020ba8cc(void);
s32 func_02111ab4(void);
void func_02118910(void);
void func_02111afc(void);
void func_02004024(void);
void func_02003ecc(void);

void func_020c117c(void) {
    s32 active = 1;
    s32 a      = 0;
    s16 timer  = 0;
    s32 mode   = 0;
    s32 b      = 0;
    s32 r;

    if (func_020023a8() == 1) {
        while (func_020023c4(0) == 0) {
        }
    }
    *(volatile u16 *) 0x04000304 &= ~0x20E;
    for (;;) {
        func_020041ac();
        r = func_020ac1f4();
        if (r == 0) {
            r = func_020acc58();
            if (r == 0) {
                goto do_else;
            }
        }
        r = func_020ba8cc();
        if (r == 1) {
            if (timer <= 0) {
                mode  = 1;
                timer = 0xE10;
            }
        } else {
        do_else:
            if (data_0215b86c != NULL && ((Obj *) data_0215b86c)->unk_04 != 0) {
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
                if (func_020023a8() == 0) {
                    while (func_020023c4(1) == 0) {
                    }
                }
                a = 1;
            }
        } else {
            switch (mode) {
                case 1:
                    func_02118910();
                    break;
                case 2:
                    func_02111afc();
                    break;
            }
            mode = 0;
            if (func_02111ab4() == 0) {
                if (func_020023a8() == 1) {
                    while (func_020023c4(0) == 0) {
                    }
                }
                a = 0;
            }
        }
        if (((*(u16 *) 0x027fffa8 & 0x8000) >> 0xF) == 0) {
            active = 0;
        }
        func_02004024();
        func_02003ecc();
        if (active == 0) {
            break;
        }
    }
    *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & ~0x20E) | 0x20E;
    if (func_020023a8() == 0) {
        while (func_020023c4(1) == 0) {
        }
    }
}
