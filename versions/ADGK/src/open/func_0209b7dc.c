#include "m2c.h"

#include "globals.h"
void func_0209b8a0(s16 *arg0);
s32 func_020d8dec(void);
void func_020d65f8(void);
s32 func_020d633c(void);
void func_020d8f44(void);
s32 func_020d8008(void);
void func_020d8efc(void);
void func_0209b7dc(void) {
    s16 *p = data_0215c674;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_0209b8a0(p);
            break;
        case 2:
            if (func_020d8dec() == 1) {
                func_020d65f8();
                *p = 3;
            } else {
                if (func_020d8dec() == 5) {
                    switch (func_020d633c()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_020d8f44();
                }
            }
            break;
    }
    if (func_020d8008() != 0) {
        func_020d8efc();
    }
}
