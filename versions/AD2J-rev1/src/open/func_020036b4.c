#include "engine.h"
#include "m2c.h"
void func_02117060(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020c63c0(M2C_UNK);
void func_0207d0e0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206dfbc(M2C_UNK, void *, M2C_UNK);
s32 func_02009280(M2C_UNK, M2C_UNK);
void *func_02003844(s32, u32);
void func_0206dff0(u32, void *, u32);
void func_020036b4(s32 *arg0);
void func_020036b4(s32 *arg0) {
    s32 *p;

    switch (*arg0) {
        case 0x45585048:
            func_0207dd30(arg0);
            break;
        case 0x46524D48:
            func_0207e52c(arg0);
            break;
    }
    p = (s32 *) func_0207d894(arg0);
    if (p == 0) {
        return;
    }
    switch (*p) {
        case 0x45585048:
            func_0207db24(p, arg0);
            break;
        case 0x46524D48:
            break;
    }
}
