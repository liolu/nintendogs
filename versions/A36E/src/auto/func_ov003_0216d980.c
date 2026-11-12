/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02035184(void *, s32);
void func_0203e4ac(void *, s32, s16);
s32 func_0202de9c(void *);
void func_020b6c84(s32);
void func_020b69a8(s32, s32);
void func_02028fb8(void *, s32, s32);
void func_0203e4e8(void *, s32);

void func_ov003_0216d980(void *arg0) {
    if (func_02035184(arg0, 1) != 0) {
        func_0203e4ac(arg0, 1, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0xFC) <= 0x64) {
        return;
    }
    if (func_0202de9c(arg0) != 0) {
        func_020b6c84(3);
    }
    func_020b69a8(M2C_FIELD(arg0, s8 *, 0x88), M2C_FIELD(arg0, s16 *, 0xF6));
    func_02028fb8(arg0, 0x57, 1);
    func_0203e4e8(arg0, 0xEF);
}
