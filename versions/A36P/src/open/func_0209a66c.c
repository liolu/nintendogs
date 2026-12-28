#include "m2c.h"

#include "globals.h"
void func_0209a730(s16 *arg0);
s32 func_020d7d34(void);
void func_020d5540(void);
s32 func_020d5284(void);
void func_020d7e8c(void);
s32 func_020d6f50(void);
void func_020d7e44(void);
void func_0209a66c(void) {
    s16 *p = data_02159068;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_0209a730(p);
            break;
        case 2:
            if (func_020d7d34() == 1) {
                func_020d5540();
                *p = 3;
            } else {
                if (func_020d7d34() == 5) {
                    switch (func_020d5284()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_020d7e8c();
                }
            }
            break;
    }
    if (func_020d6f50() != 0) {
        func_020d7e44();
    }
}
