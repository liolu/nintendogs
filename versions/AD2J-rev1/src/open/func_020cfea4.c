#include "m2c.h"

#include "globals.h"
void func_020cff68(s16 *arg0);
s32 func_021211d8(void);
void func_0211eb28(void);
s32 func_0211e860(void);
void func_02121330(void);
s32 func_021203f8(void);
void func_021212e8(void);
void func_020cfea4(void) {
    s16 *p = data_02154c78;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_020cff68(p);
            break;
        case 2:
            if (func_021211d8() == 1) {
                func_0211eb28();
                *p = 3;
            } else {
                if (func_021211d8() == 5) {
                    switch (func_0211e860()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_02121330();
                }
            }
            break;
    }
    if (func_021203f8() != 0) {
        func_021212e8();
    }
}
