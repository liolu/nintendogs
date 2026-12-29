/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02031a64(void *);
void func_ov002_0217e82c(void *, s32, s32, s32);

void func_ov002_0217bc0c(void *arg0) {
    s32 x;
    s64 v;
    s32 r;

    x = func_02031a64(arg0);
    v = (s64) x * 26 + 0x800;
    r = (s32) (v >> 12);
    func_ov002_0217e82c(arg0, 5, 0xF4, -r);
}
