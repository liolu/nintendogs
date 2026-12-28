/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02031a64(void);
void func_ov002_0217e82c(void *, s32, s32, s32);

void func_ov002_0217ba08(void *arg0) {
    s32 t = func_02031a64();
    s64 v = (s64) t * 26 + 0x800;
    func_ov002_0217e82c(arg0, 3, 0xF2, (s32) (v >> 12));
}
