#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;
extern s32 func_02073f04(s32, u32);
extern void func_02073d20(s32);
void func_020cdbe0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020908f0(M2C_UNK);
void func_0207cfb8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0206cfac(M2C_UNK, void *, M2C_UNK);
s32 func_020092f4(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void *func_020038b8(s32, u32);
void func_0206cfe0(u32, void *, u32);
void func_02003728(s32 *arg0);
s32 func_02006be0(s32 arg0) {
    Obj *r4;
    r4 = (Obj *) (func_02073f04(arg0, 0x4345424B) + 8);
    if ((r4->unk_04 & 0xf000000) == 0) {
        func_02073d20((s32) r4);
    }
    return (s32) r4;
}
