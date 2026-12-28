#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 *unk_04;
    s32 unk_08;
} Obj;
M2C_UNK func_020908f0(M2C_UNK);
void func_020cdbe0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0207cfb8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02090a64(Obj *arg0) {
    u32 idx  = func_020908f0((s32) arg0) & 0xFFFF;
    s32 *tbl = arg0->unk_04;

    return arg0->unk_08 + tbl[idx];
}
