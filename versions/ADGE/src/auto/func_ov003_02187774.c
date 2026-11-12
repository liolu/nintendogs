#include "m2c.h"

void func_ov003_021877e0(void *arg0, s32 arg1);

void func_ov003_02187774(void *arg0) {
    *(u16 *) ((u8 *) arg0 + 0x12E) = 0xE000;
    func_ov003_021877e0(arg0, 5);
}
