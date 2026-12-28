/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200f950(void *arg0);
void func_02024eb0(void *arg0, s32 arg1, u32 arg2);
s32 func_02028194(void);
s32 func_020356ec(void *arg0);
void func_02039888(void *arg0);
void func_0203e978(void *arg0, s32 arg1);

void func_ov003_0217db98(void *arg0) {
    s32 t;
    s64 v;

    t = func_02028194();
    v = (s64) t * 0x5D + 0x800;
    func_02024eb0(arg0, 0xB, (u32) (v >> 12));
    func_02039888(arg0);
    if (func_0200f950(arg0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0203e978(arg0, 0x354);
}
