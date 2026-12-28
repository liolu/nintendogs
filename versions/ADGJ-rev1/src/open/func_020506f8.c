#include "m2c.h"
s32 func_0202785c(s32, s32);
s32 func_0202ded8(s32);
s32 func_020276d8(s32, s32);
void func_0203e2b8(s32, s32);
s32 func_020506f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 ok;

    if (func_0202785c(arg1, arg0) >= 1) {
        if (func_0202ded8(arg1) == 0) {
            ok = 1;
            goto check;
        }
    }
    ok = 0;
check:
    if (ok) {
        switch (func_020276d8(arg0, arg1)) {
            case -1:
            case 1:
                return 0;
            case 0:
                func_0203e2b8(arg0, arg2);
                return 1;
        }
    } else {
        switch (func_020276d8(arg0, arg1)) {
            case 1:
                switch (arg2) {
                    case 0x29A:
                        func_0203e2b8(arg0, 0x29E);
                        return 1;
                    case 0x29B:
                        func_0203e2b8(arg0, 0x29F);
                        return 1;
                    case 0x29C:
                        func_0203e2b8(arg0, 0x2A0);
                        return 1;
                }
                break;
            case -1:
            case 0:
                func_0203e2b8(arg0, arg2);
                return 1;
        }
    }
    return 0;
}
