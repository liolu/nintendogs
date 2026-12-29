#include "m2c.h"

#include "globals.h"
void func_02109d78(s16 *arg0);
s32 func_02086d70(void);
void func_020845d4(void);
s32 func_0208430c(void);
void func_02086ec8(void);
s32 func_02085ea4(void);
void func_02086e80(void);
void func_02109cb4(void) {
    s16 *p = data_02156a20;
    s32 ok;

    switch (*p) {
        case 0:
            break;
        case 1:
            func_02109d78(p);
            break;
        case 2:
            if (func_02086d70() == 1) {
                func_020845d4();
                *p = 3;
            } else {
                if (func_02086d70() == 5) {
                    switch (func_0208430c()) {
                        case 0x14:
                            ok = 1;
                            goto test;
                    }
                }
                ok = 0;
            test:
                if (ok) {
                    func_02086ec8();
                }
            }
            break;
    }
    if (func_02085ea4() != 0) {
        func_02086e80();
    }
}
