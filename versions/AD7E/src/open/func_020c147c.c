#include "m2c.h"

#include "globals.h"
void func_020c1540(s16 *arg0);
s32 func_020acc88(void);
void func_020aa494(void);
s32 func_020aa1d8(void);
void func_020acde0(void);
s32 func_020abea4(void);
void func_020acd98(void);
void func_020c147c(void) {
    s16 *p = data_0215b86c;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_020c1540(p);
            break;
        case 2:
            if (func_020acc88() == 1) {
                func_020aa494();
                *p = 3;
            } else {
                if (func_020acc88() == 5) {
                    switch (func_020aa1d8()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_020acde0();
                }
            }
            break;
    }
    if (func_020abea4() != 0) {
        func_020acd98();
    }
}
