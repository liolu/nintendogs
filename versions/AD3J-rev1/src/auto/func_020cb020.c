/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_020cc168(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020cd044(M2C_UNK);

void func_020cb020(s32 arg0, s32 arg1, s32 arg2) {
    Obj *temp_r0;

    temp_r0 = (Obj *) ((void *) func_020cd044(arg0));
    if (temp_r0->unk_10 == 0) {
        return;
    }
    func_020cc168((s32) temp_r0, arg2, 1);
}
