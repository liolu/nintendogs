#include "m2c.h"
void func_02067890(void *a, void *b, void *c);
s32 func_0206784c(void *a, void *b);
void func_0208c39c(s32 arg0, s32 arg1, s32 *arg2) {
    u8 buf[0xC];

    func_02067890((void *) arg1, (void *) (arg0 + 0x30), buf);
    arg2[0] = func_0206784c(buf, (void *) (arg0 + 0x60));
    arg2[1] = func_0206784c(buf, (void *) (arg0 + 0x54));
    arg2[2] = func_0206784c(buf, (void *) (arg0 + 0x48));
}
