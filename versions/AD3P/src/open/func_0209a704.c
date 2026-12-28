#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_0208112c(void);
s32 func_020d7c54(void);
s32 func_020d7c98(void);
s32 func_020d7da0(void);
s32 func_020d52f0(void);
void func_02081140(s32);
s32 func_020d7e8c(void);
void func_020d802c(s32);
void func_020d8010(s32, s32);
s32 func_020d7f74(void);
s32 func_020d7d4c(void);
s32 func_020d7c84(void);
s32 func_020d7d28(void);
s32 func_020d7cac(void);
s32 func_020d52dc(void);
void func_020d7ef8(void);
void func_0209a704(s16 *arg0) {
    s32 handle;
    s32 flag1;
    s32 flag2;
    s32 ok;

    handle = func_0208112c();
    flag1  = func_020d7c54();
    flag2  = func_020d7c98();
    if (func_020d7da0() == 5) {
        switch (func_020d52f0()) {
            case 0x14:
                ok = 1;
                goto test;
        }
    }
    ok = 0;
test:
    func_02081140(handle);
    switch (arg0[3]) {
        case 1:
            if (func_020d7e8c() != 0) {
                func_020d802c(0);
                func_020d8010(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_020d7f74() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag2 = 0;
            if (func_020d7d4c() != 0) {
                if (func_020d7c84() != 0) {
                    flag2 = 1;
                }
            } else if (func_020d7d28() != 0) {
                flag2 = 1;
            }
            if (flag2 != 0) {
                if (func_020d7cac() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_020d52dc() != 0) {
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
            func_020d7ef8();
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
    func_020d7ef8();
    arg0[3] = 2;
}
#pragma opt_propagation reset
