/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02031a64(void *);
void func_0202e760(void *, s32, s32);
void func_02042c40(void *);
s32 func_020191e4(void *);
s32 func_0203eb18(void *);
void func_02047c30(void *, s32);

void func_ov002_021785c8(void *arg0) {
    s32 t;

    t = func_02031a64(arg0);
    func_0202e760(arg0, 0xB, -(s32) ((((s64) t * 0x5D) + 0x800) >> 12));
    func_02042c40(arg0);
    if (func_020191e4(arg0) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x355);
}
