#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_0208134c(void);
s32 func_020d7ee4(void);
s32 func_020d7f28(void);
s32 func_020d8030(void);
s32 func_020d5580(void);
void func_02081360(s32);
s32 func_020d811c(void);
void func_020d82bc(s32);
void func_020d82a0(s32, s32);
s32 func_020d8204(void);
s32 func_020d7fdc(void);
s32 func_020d7f14(void);
s32 func_020d7fb8(void);
s32 func_020d7f3c(void);
s32 func_020d556c(void);
void func_020d8188(void);
void func_0209a998(s16 *arg0) {
    s32 handle;
    s32 flag1;
    s32 flag2;
    s32 ok;

    handle = func_0208134c();
    flag1  = func_020d7ee4();
    flag2  = func_020d7f28();
    if (func_020d8030() == 5) {
        switch (func_020d5580()) {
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
            if (func_020d811c() != 0) {
                func_020d82bc(0);
                func_020d82a0(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_020d8204() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag2 = 0;
            if (func_020d7fdc() != 0) {
                if (func_020d7f14() != 0) {
                    flag2 = 1;
                }
            } else if (func_020d7fb8() != 0) {
                flag2 = 1;
            }
            if (flag2 != 0) {
                if (func_020d7f3c() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_020d556c() != 0) {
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
            func_020d8188();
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
    func_020d8188();
    arg0[3] = 2;
}
#pragma opt_propagation reset
