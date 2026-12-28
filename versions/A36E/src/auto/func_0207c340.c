/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x2];
    u16 unk_0c;
} Obj;

M2C_UNK func_0207c718(M2C_UNK);
M2C_UNK func_0207c744(M2C_UNK, M2C_UNK);

s32 func_0207c340(Obj *arg0) {
    if (func_0207c718((s32) arg0) != 0) {
        return 0;
    }
    arg0->unk_08 = (u16) func_0207c744((s32) arg0, (s32) arg0->unk_08);
    arg0->unk_0c = (u16) (arg0->unk_0c - 1);
    return 1;
}
