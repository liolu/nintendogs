/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Obj;

M2C_UNK func_020ad668(M2C_UNK);
M2C_UNK func_020ad67c(M2C_UNK);

void func_0200390c(s32 arg0, s32 arg1, Obj *arg2) {
    if (arg2->unk_00 != func_020ad668(arg0)) {
        return;
    }
    arg2->unk_04 = (s32) (arg2->unk_04 + func_020ad67c(arg0));
}
