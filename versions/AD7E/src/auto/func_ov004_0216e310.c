/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b65e8(void *, s32, s32);
void func_020b62cc(s32, s32);
void func_020b6308(s32, s32);
void func_020b62b8(s32, s32);
void func_020b602c(s32, void *);
void func_ov004_0216dfec(void);

s32 func_ov004_0216e310(void *arg0, s32 arg1) {
    s32 r;

    r = func_020b65e8(arg0, 0x8C, arg1);
    func_020b62cc(r, 0x39CE);
    func_020b6308(r, 0x7FFF);
    func_020b62b8(r, 3);
    func_020b602c(r, func_ov004_0216dfec);
    return r;
}
