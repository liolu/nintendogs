/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021184b0(M2C_UNK);

void func_02119130(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (((Obj *) data_0215bd78)->unk_a8 != 7) {
        return;
    }
    func_021184b0(arg0 + 0xC4);
    if (((Obj *) data_0215bd78)->unk_a8 != 7) {
        return;
    }
    func_02112ea4(0, 0, 0);
}
