/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020191e4(void *arg0);
void func_0202e760(void *arg0, s32 arg1, u32 arg2);
s32 func_02031a64(void);
s32 func_0203eb18(void *arg0);
void func_02042c40(void *arg0);
void func_02047c30(void *arg0, s32 arg1);

void func_ov002_02178770(void *arg0) {
    s32 t;
    s64 v;

    t = func_02031a64();
    v = (s64) t * 0x5D + 0x800;
    func_0202e760(arg0, 0xB, (u32) (v >> 12));
    func_02042c40(arg0);
    if (func_020191e4(arg0) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x354);
}
