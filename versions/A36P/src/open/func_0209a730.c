#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_02080b08(void);
s32 func_020d7be8(void);
s32 func_020d7c2c(void);
s32 func_020d7d34(void);
s32 func_020d5284(void);
void func_02080b1c(s32);
s32 func_020d7e20(void);
void func_020d7fc0(s32);
void func_020d7fa4(s32, s32);
s32 func_020d7f08(void);
s32 func_020d7ce0(void);
s32 func_020d7c18(void);
s32 func_020d7cbc(void);
s32 func_020d7c40(void);
s32 func_020d5270(void);
void func_020d7e8c(void);
void func_0209a730(s16 *arg0) {
    s32 handle;
    s32 flag1;
    s32 flag2;
    s32 ok;

    handle = func_02080b08();
    flag1  = func_020d7be8();
    flag2  = func_020d7c2c();
    if (func_020d7d34() == 5) {
        switch (func_020d5284()) {
            case 0x14:
                ok = 1;
                goto test;
        }
    }
    ok = 0;
test:
    func_02080b1c(handle);
    switch (arg0[3]) {
        case 1:
            if (func_020d7e20() != 0) {
                func_020d7fc0(0);
                func_020d7fa4(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_020d7f08() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag2 = 0;
            if (func_020d7ce0() != 0) {
                if (func_020d7c18() != 0) {
                    flag2 = 1;
                }
            } else if (func_020d7cbc() != 0) {
                flag2 = 1;
            }
            if (flag2 != 0) {
                if (func_020d7c40() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_020d5270() != 0) {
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
            func_020d7e8c();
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
    func_020d7e8c();
    arg0[3] = 2;
}
#pragma opt_propagation reset
