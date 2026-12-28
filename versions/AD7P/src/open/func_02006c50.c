#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;
extern s32 func_02073f4c(s32, u32);
extern void func_02073cf4(s32);
void func_020cde80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090a8c(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
s32 func_02009364(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void *func_02003928(s32, u32);
void func_0206cfb4(u32, void *, u32);
void func_02003798(s32 *arg0);
s32 func_02006c50(s32 arg0) {
    Obj *r4;
    r4 = (Obj *) (func_02073f4c(arg0, 0x4345424B) + 8);
    if ((r4->unk_04 & 0xf000000) == 0) {
        func_02073cf4((s32) r4);
    }
    return (s32) r4;
}
