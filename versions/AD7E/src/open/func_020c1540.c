#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_0208134c(void);
s32 func_020acb3c(void);
s32 func_020acb80(void);
s32 func_020acc88(void);
s32 func_020aa1d8(void);
void func_02081360(s32);
s32 func_020acd74(void);
void func_020acf14(s32);
void func_020acef8(s32, s32);
s32 func_020ace5c(void);
s32 func_020acc34(void);
s32 func_020acb6c(void);
s32 func_020acc10(void);
s32 func_020acb94(void);
s32 func_020aa1c4(void);
void func_020acde0(void);
void func_020c1540(s16 *arg0) {
    s32 handle;
    s32 flag1;
    s32 flag2;
    s32 ok;

    handle = func_0208134c();
    flag1  = func_020acb3c();
    flag2  = func_020acb80();
    if (func_020acc88() == 5) {
        switch (func_020aa1d8()) {
            case 0x14:
                ok = 1;
                goto test;
        }
    }
    ok = 0;
test:
    func_02081360(handle);
    switch (arg0[3]) {
        case 1:
            if (func_020acd74() != 0) {
                func_020acf14(0);
                func_020acef8(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_020ace5c() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag2 = 0;
            if (func_020acc34() != 0) {
                if (func_020acb6c() != 0) {
                    flag2 = 1;
                }
            } else if (func_020acc10() != 0) {
                flag2 = 1;
            }
            if (flag2 != 0) {
                if (func_020acb94() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_020aa1c4() != 0) {
                if (flag2 != 0) {
                    arg0[3] = 5;
                }
            } else if (flag1 != 0) {
                arg0[3] = 5;
            }
            break;
        case 5:
            arg0[0] = 2;
            arg0[2] = 1;
            func_020acde0();
            break;
    }
    if (arg0[3] == 5) {
        return;
    }
    if (arg0[4] != 0) {
        arg0[0] = 4;
        return;
    }
    if (ok == 0) {
        return;
    }
    func_020acde0();
    arg0[3] = 2;
}
#pragma opt_propagation reset
