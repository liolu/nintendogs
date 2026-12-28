/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_021081f0(M2C_UNK);

void func_02108e70(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (((Obj *) data_02159eb4)->unk_a8 != 7) {
        return;
    }
    func_021081f0(arg0 + 0xC4);
    if (((Obj *) data_02159eb4)->unk_a8 != 7) {
        return;
    }
    func_02102c14(0, 0, 0);
}
