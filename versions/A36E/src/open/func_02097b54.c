#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_02080448(void);
s32 func_0211e7ac(void);
s32 func_0211e7f0(void);
s32 func_0211e8f8(void);
s32 func_0211bf7c(void);
void func_0208045c(s32);
s32 func_0211e9e4(void);
void func_0211eb84(s32);
void func_0211eb68(s32, s32);
s32 func_0211eacc(void);
s32 func_0211e8a4(void);
s32 func_0211e7dc(void);
s32 func_0211e880(void);
s32 func_0211e804(void);
s32 func_0211bf68(void);
void func_0211ea50(void);
void func_02097b54(s16 *arg0) {
    s32 handle;
    s32 flag1;
    s32 flag2;
    s32 ok;

    handle = func_02080448();
    flag1  = func_0211e7ac();
    flag2  = func_0211e7f0();
    if (func_0211e8f8() == 5) {
        switch (func_0211bf7c()) {
            case 0x14:
                ok = 1;
                goto test;
        }
    }
    ok = 0;
test:
    func_0208045c(handle);
    switch (arg0[3]) {
        case 1:
            if (func_0211e9e4() != 0) {
                func_0211eb84(0);
                func_0211eb68(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_0211eacc() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag2 = 0;
            if (func_0211e8a4() != 0) {
                if (func_0211e7dc() != 0) {
                    flag2 = 1;
                }
            } else if (func_0211e880() != 0) {
                flag2 = 1;
            }
            if (flag2 != 0) {
                if (func_0211e804() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_0211bf68() != 0) {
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
            func_0211ea50();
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
    func_0211ea50();
    arg0[3] = 2;
}
#pragma opt_propagation reset
