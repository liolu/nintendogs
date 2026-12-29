/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020ff5c0(void *, s32, s32);
void func_020ff2a4(s32, s32);
void func_020ff2e0(s32, s32);
void func_020ff290(s32, s32);
void func_020ff004(s32, void *);
void func_ov003_02168ae8(void);

s32 func_ov003_02168e0c(void *arg0, s32 arg1) {
    s32 r;

    r = func_020ff5c0(arg0, 0x8C, arg1);
    func_020ff2a4(r, 0x39CE);
    func_020ff2e0(r, 0x7FFF);
    func_020ff290(r, 3);
    func_020ff004(r, func_ov003_02168ae8);
    return r;
}
