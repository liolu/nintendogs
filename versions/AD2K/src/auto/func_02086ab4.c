/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Obj;

M2C_UNK func_02078974(M2C_UNK);
M2C_UNK func_02078988(M2C_UNK);

void func_02086ab4(s32 arg0, s32 arg1, Obj *arg2) {
    if (arg2->unk_00 != func_02078974(arg0)) {
        return;
    }
    arg2->unk_04 = (s32) (arg2->unk_04 + func_02078988(arg0));
}
