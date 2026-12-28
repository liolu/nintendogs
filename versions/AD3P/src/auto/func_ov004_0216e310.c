/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0208f8b8(void *, s32, s32);
void func_0208f59c(s32, s32);
void func_0208f5d8(s32, s32);
void func_0208f588(s32, s32);
void func_0208f2fc(s32, void *);
void func_ov004_0216dfec(void);

s32 func_ov004_0216e310(void *arg0, s32 arg1) {
    s32 r;

    r = func_0208f8b8(arg0, 0x8C, arg1);
    func_0208f59c(r, 0x39CE);
    func_0208f5d8(r, 0x7FFF);
    func_0208f588(r, 3);
    func_0208f2fc(r, func_ov004_0216dfec);
    return r;
}
