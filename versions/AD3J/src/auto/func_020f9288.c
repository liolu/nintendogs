/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020f309c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f860c(M2C_UNK);

void func_020f9288(s32 arg0) {
    *(M2C_UNK *) arg0 = 0;
    if (((Obj *) data_021554e8)->unk_a8 != 7) {
        return;
    }
    func_020f860c(arg0 + 0xC4);
    if (((Obj *) data_021554e8)->unk_a8 != 7) {
        return;
    }
    func_020f309c(0, 0, 0);
}
