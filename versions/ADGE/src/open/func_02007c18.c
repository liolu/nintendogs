#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    u16 unk_1c;
    u16 unk_1e;
    u16 unk_20;
    u16 unk_22;
} Obj;
#pragma opt_strength_reduction off
void func_0206cbc4(M2C_UNK, void *, M2C_UNK);
s32 func_020092e4(M2C_UNK, M2C_UNK);
void func_020b777c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020cba74(M2C_UNK);
void func_0207ca98(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_02007c18(Obj *arg0, u16 arg1) {
    s32 i;
    u16 *p;

    arg0->unk_00 = 0;
    arg0->unk_02 = 0;
    arg0->unk_04 = 0;
    arg0->unk_06 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0a = arg1;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    arg0->unk_14 = 0;
    arg0->unk_18 = 0;
    arg0->unk_1c = 0;
    arg0->unk_1e = 0;
    arg0->unk_20 = 0;
    arg0->unk_22 = 0;
    p                            = (u16 *) (M2C_UNK) arg0;
    for (i = 0; i < 0xC0; i++) {
        p[i + 0x12] = 0;
        p[i + 0xD2] = 0;
    }
}
