/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0208d218(void *, s32, s32);
void func_0208cefc(s32, s32);
void func_0208cf38(s32, s32);
void func_0208cee8(s32, s32);
void func_0208cc5c(s32, void *);
void func_ov004_0216a16c(void);

s32 func_ov004_0216a490(void *arg0, s32 arg1) {
    s32 r;

    r = func_0208d218(arg0, 0x8C, arg1);
    func_0208cefc(r, 0x39CE);
    func_0208cf38(r, 0x7FFF);
    func_0208cee8(r, 3);
    func_0208cc5c(r, func_ov004_0216a16c);
    return r;
}
