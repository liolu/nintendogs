/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02028194(void *);
void func_02024eb0(void *, s32, s32);
void func_02039888(void *);
s32 func_0200f950(void *);
s32 func_020356ec(void *);
void func_0203e978(void *, s32);

void func_ov003_0217d930(void *arg0) {
    s32 t;

    t = func_02028194(arg0);
    func_02024eb0(arg0, 0xB, -(s32) ((((s64) t * 0x5D) + 0x800) >> 12));
    func_02039888(arg0);
    if (func_0200f950(arg0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x355);
}
