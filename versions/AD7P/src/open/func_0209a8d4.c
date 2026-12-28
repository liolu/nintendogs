#include "m2c.h"

#include "globals.h"
void func_0209a998(s16 *arg0);
s32 func_020d8030(void);
void func_020d583c(void);
s32 func_020d5580(void);
void func_020d8188(void);
s32 func_020d724c(void);
void func_020d8140(void);
void func_0209a8d4(void) {
    s16 *p = data_0215974c;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_0209a998(p);
            break;
        case 2:
            if (func_020d8030() == 1) {
                func_020d583c();
                *p = 3;
            } else {
                if (func_020d8030() == 5) {
                    switch (func_020d5580()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_020d8188();
                }
            }
            break;
    }
    if (func_020d724c() != 0) {
        func_020d8140();
    }
}
