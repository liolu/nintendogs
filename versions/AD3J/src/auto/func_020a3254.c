/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    u16 unk_0c;
} Obj;

M2C_UNK func_020a30dc(M2C_UNK);
void func_020ae024(M2C_UNK, M2C_UNK);
M2C_UNK func_020ae080(M2C_UNK, M2C_UNK);

s32 func_020a3254(Obj *arg0) {
    if (func_020ae080(arg0->unk_00, (s32) arg0->unk_0c) == 0) {
        return -1;
    }
    if (func_020a30dc((s32) arg0) != 0) {
        return arg0->unk_0c - 1;
    }
    func_020ae024(arg0->unk_00, 0);
    return -1;
}
