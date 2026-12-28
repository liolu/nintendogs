/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0208fb00(void *, s32, s32);
void func_0208f7e4(s32, s32);
void func_0208f820(s32, s32);
void func_0208f7d0(s32, s32);
void func_0208f544(s32, void *);
void func_ov004_0216e18c(void);

s32 func_ov004_0216e4b0(void *arg0, s32 arg1) {
    s32 r;

    r = func_0208fb00(arg0, 0x8C, arg1);
    func_0208f7e4(r, 0x39CE);
    func_0208f820(r, 0x7FFF);
    func_0208f7d0(r, 3);
    func_0208f544(r, func_ov004_0216e18c);
    return r;
}
