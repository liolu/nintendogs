#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_0208120c(void);
s32 func_0212108c(void);
s32 func_021210d0(void);
s32 func_021211d8(void);
s32 func_0211e860(void);
void func_02081220(s32);
s32 func_021212c4(void);
void func_02121464(s32);
void func_02121448(s32, s32);
s32 func_021213ac(void);
s32 func_02121184(void);
s32 func_021210bc(void);
s32 func_02121160(void);
s32 func_021210e4(void);
s32 func_0211e84c(void);
void func_02121330(void);
void func_020cff68(s16 *arg0) {
    s32 handle;
    s32 flag1;
    s32 flag2;
    s32 ok;

    handle = func_0208120c();
    flag1  = func_0212108c();
    flag2  = func_021210d0();
    if (func_021211d8() == 5) {
        switch (func_0211e860()) {
            case 0x14:
                ok = 1;
                goto test;
        }
    }
    ok = 0;
test:
    func_02081220(handle);
    switch (arg0[3]) {
        case 1:
            if (func_021212c4() != 0) {
                func_02121464(0);
                func_02121448(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_021213ac() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag2 = 0;
            if (func_02121184() != 0) {
                if (func_021210bc() != 0) {
                    flag2 = 1;
                }
            } else if (func_02121160() != 0) {
                flag2 = 1;
            }
            if (flag2 != 0) {
                if (func_021210e4() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_0211e84c() != 0) {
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
            func_02121330();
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
    func_02121330();
    arg0[3] = 2;
}
#pragma opt_propagation reset
