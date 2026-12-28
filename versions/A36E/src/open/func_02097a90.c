#include "m2c.h"

#include "globals.h"
void func_02097b54(s16 *arg0);
s32 func_0211e8f8(void);
void func_0211c244(void);
s32 func_0211bf7c(void);
void func_0211ea50(void);
s32 func_0211db14(void);
void func_0211ea08(void);
void func_02097a90(void) {
    s16 *p = data_021534fc;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_02097b54(p);
            break;
        case 2:
            if (func_0211e8f8() == 1) {
                func_0211c244();
                *p = 3;
            } else {
                if (func_0211e8f8() == 5) {
                    switch (func_0211bf7c()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_0211ea50();
                }
            }
            break;
    }
    if (func_0211db14() != 0) {
        func_0211ea08();
    }
}
