#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;
extern s32 func_0206efac(s32, u32);
extern void func_0206ed54(s32);
void func_020cec3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0209196c(M2C_UNK);
void func_02078060(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void func_02067fe0(M2C_UNK, void *, M2C_UNK);
s32 func_020043c4(M2C_UNK, M2C_UNK);
#pragma opt_strength_reduction off
void *func_020869ec(s32, u32);
void func_02068014(u32, void *, u32);
void func_0208685c(s32 *arg0);
s32 func_02089d14(s32 arg0) {
    Obj *r4;
    r4 = (Obj *) (func_0206efac(arg0, 0x4345424B) + 8);
    if ((r4->unk_04 & 0xf000000) == 0) {
        func_0206ed54((s32) r4);
    }
    return (s32) r4;
}
