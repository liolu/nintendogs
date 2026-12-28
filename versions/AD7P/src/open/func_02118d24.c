#include "m2c.h"
extern void func_021181ec(s32, s32);
void func_021181ec(s32, s32);
void func_02118d24(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_021181ec(arg0 + 0xa8 + i * 0x20, 0);
    }
}
