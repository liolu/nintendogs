#include "engine.h"
#include "m2c.h"
void func_020cec3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0209196c(M2C_UNK);
void func_02078060(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02067fe0(M2C_UNK, void *, M2C_UNK);
s32 func_020043c4(M2C_UNK, M2C_UNK);
void *func_020869ec(s32, u32);
void func_02068014(u32, void *, u32);
void func_0208685c(s32 *arg0);
void func_0208685c(s32 *arg0) {
    s32 *p;

    switch (*arg0) {
        case 0x45585048:
            func_02078cb0(arg0);
            break;
        case 0x46524D48:
            func_020794ac(arg0);
            break;
    }
    p = (s32 *) func_02078814(arg0);
    if (p == 0) {
        return;
    }
    switch (*p) {
        case 0x45585048:
            func_02078aa4(p, arg0);
            break;
        case 0x46524D48:
            break;
    }
}
