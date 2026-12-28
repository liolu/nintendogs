#include "m2c.h"

#include "globals.h"
void func_020cff60(s16 *arg0);
s32 func_021211d0(void);
void func_0211eb20(void);
s32 func_0211e858(void);
void func_02121328(void);
s32 func_021203f0(void);
void func_021212e0(void);
void func_020cfe9c(void) {
    s16 *p = data_02154c78;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_020cff60(p);
            break;
        case 2:
            if (func_021211d0() == 1) {
                func_0211eb20();
                *p = 3;
            } else {
                if (func_021211d0() == 5) {
                    switch (func_0211e858()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_02121328();
                }
            }
            break;
    }
    if (func_021203f0() != 0) {
        func_021212e0();
    }
}
