#include "m2c.h"

#include "globals.h"
void func_0209a704(s16 *arg0);
s32 func_020d7da0(void);
void func_020d55ac(void);
s32 func_020d52f0(void);
void func_020d7ef8(void);
s32 func_020d6fbc(void);
void func_020d7eb0(void);
void func_0209a640(void) {
    s16 *p = data_02158ecc;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_0209a704(p);
            break;
        case 2:
            if (func_020d7da0() == 1) {
                func_020d55ac();
                *p = 3;
            } else {
                if (func_020d7da0() == 5) {
                    switch (func_020d52f0()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_020d7ef8();
                }
            }
            break;
    }
    if (func_020d6fbc() != 0) {
        func_020d7eb0();
    }
}
