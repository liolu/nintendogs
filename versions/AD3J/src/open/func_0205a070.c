#include "m2c.h"
s32 func_020311d4(s32, s32);
s32 func_02037850(s32);
s32 func_02031050(s32, s32);
void func_02047c30(s32, s32);
s32 func_0205a070(s32 arg0, s32 arg1, s32 arg2) {
    s32 ok;

    if (func_020311d4(arg1, arg0) >= 1) {
        if (func_02037850(arg1) == 0) {
            ok = 1;
            goto check;
        }
    }
    ok = 0;
check:
    if (ok) {
        switch (func_02031050(arg0, arg1)) {
            case -1:
            case 1:
                return 0;
            case 0:
                func_02047c30(arg0, arg2);
                return 1;
        }
    } else {
        switch (func_02031050(arg0, arg1)) {
            case 1:
                switch (arg2) {
                    case 0x29A:
                        func_02047c30(arg0, 0x29E);
                        return 1;
                    case 0x29B:
                        func_02047c30(arg0, 0x29F);
                        return 1;
                    case 0x29C:
                        func_02047c30(arg0, 0x2A0);
                        return 1;
                }
                break;
            case -1:
            case 0:
                func_02047c30(arg0, arg2);
                return 1;
        }
    }
    return 0;
}
