#include "m2c.h"

void func_ov003_021877e0(void *, s32);

void func_ov003_0218773c(void *arg0) {
    *(u16 *) ((u8 *) arg0 + 0x12E) = 0xA000;
    func_ov003_021877e0(arg0, 7);
}
