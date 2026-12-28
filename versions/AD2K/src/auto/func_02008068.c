/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

M2C_UNK func_0201dee4(M2C_UNK, M2C_UNK);
void func_020245d4(M2C_UNK);
M2C_UNK func_02027de0(M2C_UNK, M2C_UNK);

void func_02008068(Obj *arg0) {
    if ((arg0->unk_f0 != 0x6F) && (func_0201dee4((s32) arg0, 0x4D) == 0)) {
        func_020245d4((s32) arg0);
    }
    func_02027de0((s32) arg0, 0);
}
