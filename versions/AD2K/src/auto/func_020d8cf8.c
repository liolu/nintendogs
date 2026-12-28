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

M2C_UNK func_0206b204(M2C_UNK, M2C_UNK);
M2C_UNK func_020d6364(void);
void func_020d8578(M2C_UNK);

s32 func_020d8cf8(void) {
    if (func_020d6364() == 0) {
        return 0;
    }
    if (((Obj *) data_0215db40)->unk_04 != 0) {
        return 0;
    }
    if (func_0206b204((s32) ((Obj *) data_0215db40)->unk_10a, (s32) func_020d8578) != 0) {
        ((Obj *) data_0215db40)->unk_04 = 1;
        return 1;
    }
    return 0;
}
