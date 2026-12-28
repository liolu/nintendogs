#include "m2c.h"
extern void func_021179e0(s32, s32);
void func_021179e0(s32, s32);
void func_02118518(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_021179e0(arg0 + 0xa8 + i * 0x20, 0);
    }
}
