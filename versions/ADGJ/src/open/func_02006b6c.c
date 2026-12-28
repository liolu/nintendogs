#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;
extern s32 func_020a4ae4(s32, u32);
extern void func_020a4900(s32);
void func_0207c7f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02100308(M2C_UNK);
void func_020acd54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0209dbd4(M2C_UNK, void *, M2C_UNK);
s32 func_02012bf8(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void *func_02003844(s32, u32);
void func_0209dc08(u32, void *, u32);
void func_020036b4(s32 *arg0);
s32 func_02006b6c(s32 arg0) {
    Obj *r4;
    r4 = (Obj *) (func_020a4ae4(arg0, 0x4345424B) + 8);
    if ((r4->unk_04 & 0xf000000) == 0) {
        func_020a4900((s32) r4);
    }
    return (s32) r4;
}
