/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0200a9b0(void *arg0);
void func_0201ff10(void *arg0, s32 arg1, u32 arg2);
s32 func_020231f4(void);
s32 func_0203074c(void *arg0);
void func_020348e8(void *arg0);
void func_020399d8(void *arg0, s32 arg1);

void func_ov003_02180b7c(void *arg0) {
    s32 t;
    s64 v;

    t = func_020231f4();
    v = (s64) t * 0x5D + 0x800;
    func_0201ff10(arg0, 0xB, (u32) (v >> 12));
    func_020348e8(arg0);
    if (func_0200a9b0(arg0) != 0) {
        return;
    }
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_020399d8(arg0, 0x354);
}
