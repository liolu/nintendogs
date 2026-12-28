#include "m2c.h"
extern void func_02117ac8(s32, s32);
void func_02117ac8(s32, s32);
void func_02118600(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_02117ac8(arg0 + 0xa8 + i * 0x20, 0);
    }
}
