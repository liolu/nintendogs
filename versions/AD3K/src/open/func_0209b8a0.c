#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_0207c414(void);
s32 func_020d8ca0(void);
s32 func_020d8ce4(void);
s32 func_020d8dec(void);
s32 func_020d633c(void);
void func_0207c428(s32);
s32 func_020d8ed8(void);
void func_020d9078(s32);
void func_020d905c(s32, s32);
s32 func_020d8fc0(void);
s32 func_020d8d98(void);
s32 func_020d8cd0(void);
s32 func_020d8d74(void);
s32 func_020d8cf8(void);
s32 func_020d6328(void);
void func_020d8f44(void);
void func_0209b8a0(s16 *arg0) {
    s32 handle;
    s32 flag1;
    s32 flag2;
    s32 ok;

    handle = func_0207c414();
    flag1  = func_020d8ca0();
    flag2  = func_020d8ce4();
    if (func_020d8dec() == 5) {
        switch (func_020d633c()) {
            case 0x14:
                ok = 1;
                goto test;
        }
    }
    ok = 0;
test:
    func_0207c428(handle);
    switch (arg0[3]) {
        case 1:
            if (func_020d8ed8() != 0) {
                func_020d9078(0);
                func_020d905c(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_020d8fc0() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag2 = 0;
            if (func_020d8d98() != 0) {
                if (func_020d8cd0() != 0) {
                    flag2 = 1;
                }
            } else if (func_020d8d74() != 0) {
                flag2 = 1;
            }
            if (flag2 != 0) {
                if (func_020d8cf8() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_020d6328() != 0) {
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
            func_020d8f44();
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
    func_020d8f44();
    arg0[3] = 2;
}
#pragma opt_propagation reset
