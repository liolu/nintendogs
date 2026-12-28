#include "m2c.h"
extern void func_02107f2c(s32, s32);
void func_02107f2c(s32, s32);
void func_02108a64(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_02107f2c(arg0 + 0xa8 + i * 0x20, 0);
    }
}
