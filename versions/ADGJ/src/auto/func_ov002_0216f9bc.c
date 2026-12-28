/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0202e838(void *, s32, s32);
s32 func_02031a64(void);
s32 func_0203eb18(void *);
void func_02047c30(void *, s32);
s32 func_ov002_0216feb8(void *, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov002_0216f9bc(void *arg0) {
    s64 p;
    s32 x;

    x = func_02031a64();
    p = (s64) x * 0x1EB + 0x800;
    func_0202e838(arg0, 1, -(s32) (p >> 12));
    if (func_ov002_0216feb8(arg0, 0x3B0, 0, 0x300, 1, 0, 1, 0, 0) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0x3B0);
}
