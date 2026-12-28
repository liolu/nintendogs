#include "engine.h"
#include "m2c.h"
void func_0207c7f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02100308(M2C_UNK);
void func_020acd54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209dbd4(M2C_UNK, void *, M2C_UNK);
s32 func_02012bf8(M2C_UNK, M2C_UNK);
void *func_02003844(s32, u32);
void func_0209dc08(u32, void *, u32);
void func_020036b4(s32 *arg0);
void func_020036b4(s32 *arg0) {
    s32 *p;

    switch (*arg0) {
        case 0x45585048:
            func_020ad9a4(arg0);
            break;
        case 0x46524D48:
            func_020ae1a0(arg0);
            break;
    }
    p = (s32 *) func_020ad508(arg0);
    if (p == 0) {
        return;
    }
    switch (*p) {
        case 0x45585048:
            func_020ad798(p, arg0);
            break;
        case 0x46524D48:
            break;
    }
}
