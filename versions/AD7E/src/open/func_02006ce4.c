#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk2;

typedef struct {
    s32 unk_00;
    u16 unk_04;
} Unk1;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
} Obj;
void func_020a2ad8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020b7620(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
s32 func_02009364(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_02006ce4(Obj *arg0, Unk1 *arg1) {
    u16 idx;
    s32 *p;

    if (arg0->unk_02 >= arg0->unk_00) {
        return;
    }
    idx                  = arg0->unk_02;
    p                    = (s32 *) (arg0->unk_04 + (idx << 3));
    p[0]                 = arg1->unk_00;
    ((Unk2 *) p)->unk_04 = arg1->unk_04;
    arg0->unk_02         = arg0->unk_02 + 1;
}
