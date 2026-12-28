/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02090300(void *, s32, s32);
void func_0208ffe4(s32, s32);
void func_02090020(s32, s32);
void func_0208ffd0(s32, s32);
void func_0208fd44(s32, void *);
void func_ov004_0217108c(void);

s32 func_ov004_021713b0(void *arg0, s32 arg1) {
    s32 r;

    r = func_02090300(arg0, 0x8C, arg1);
    func_0208ffe4(r, 0x39CE);
    func_02090020(r, 0x7FFF);
    func_0208ffd0(r, 3);
    func_0208fd44(r, func_ov004_0217108c);
    return r;
}
