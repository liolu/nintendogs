/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x486c];
    s32 unk_4868;
} Obj;

void func_020d8c34(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020e6034(s32 arg0) {
    s32 temp_r2;

    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 - 1);
    temp_r2           = *(M2C_UNK *) arg0;
    if (temp_r2 < 0) {
        ((Obj *) data_0215b8b4)->unk_4868 = 1;
        return;
    }
    func_020d8c34(2, arg0 + 0xF0, temp_r2, 0x10);
}
