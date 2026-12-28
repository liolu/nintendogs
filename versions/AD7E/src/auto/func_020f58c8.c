/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f4c48(M2C_UNK);

void func_020f58c8(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (((Obj *) data_0215b8b4)->unk_a8 != 7) {
        return;
    }
    func_020f4c48(arg0 + 0xC4);
    if (((Obj *) data_0215b8b4)->unk_a8 != 7) {
        return;
    }
    func_020ef63c(0, 0, 0);
}
