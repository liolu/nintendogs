/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x102];
    u16 unk_10a;
} Obj;

M2C_UNK func_020701a4(M2C_UNK, M2C_UNK);
M2C_UNK func_020d55a8(void);
void func_020d77bc(M2C_UNK);

s32 func_020d7f3c(void) {
    if (func_020d55a8() == 0) {
        return 0;
    }
    if (((Obj *) data_0215ac20)->unk_04 != 0) {
        return 0;
    }
    if (func_020701a4((s32) ((Obj *) data_0215ac20)->unk_10a, (s32) func_020d77bc) != 0) {
        ((Obj *) data_0215ac20)->unk_04 = 1;
        return 1;
    }
    return 0;
}
