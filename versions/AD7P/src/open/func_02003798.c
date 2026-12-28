#include "engine.h"
#include "m2c.h"
void func_020cde80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090a8c(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
s32 func_02009364(M2C_UNK, M2C_UNK);
void *func_02003928(s32, u32);
void func_0206cfb4(u32, void *, u32);
void func_02003798(s32 *arg0);
void func_02003798(s32 *arg0) {
    s32 *p;

    switch (*arg0) {
        case 0x45585048:
            func_0207dc50(arg0);
            break;
        case 0x46524D48:
            func_0207e44c(arg0);
            break;
    }
    p = (s32 *) func_0207d7b4(arg0);
    if (p == 0) {
        return;
    }
    switch (*p) {
        case 0x45585048:
            func_0207da44(p, arg0);
            break;
        case 0x46524D48:
            break;
    }
}
