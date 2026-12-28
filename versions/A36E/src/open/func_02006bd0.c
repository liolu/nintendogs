#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;
extern s32 func_02073208(s32, u32);
extern void func_02073024(s32);
void func_02114778(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0208e170(M2C_UNK);
void func_0207c234(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0206c218(M2C_UNK, void *, M2C_UNK);
s32 func_020092e4(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void *func_020038a8(s32, u32);
void func_0206c24c(u32, void *, u32);
void func_02003718(s32 *arg0);
s32 func_02006bd0(s32 arg0) {
    Obj *r4;
    r4 = (Obj *) (func_02073208(arg0, 0x4345424B) + 8);
    if ((r4->unk_04 & 0xf000000) == 0) {
        func_02073024((s32) r4);
    }
    return (s32) r4;
}
