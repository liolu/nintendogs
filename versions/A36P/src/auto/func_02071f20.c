/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    u16 unk_0c;
} Obj;

M2C_UNK func_02071d94(M2C_UNK);
void func_0207dbe0(M2C_UNK, M2C_UNK);
M2C_UNK func_0207dc3c(M2C_UNK, M2C_UNK);

s32 func_02071f20(Obj *arg0) {
    if (func_0207dc3c(arg0->unk_00, (s32) arg0->unk_0c) == 0) {
        return -1;
    }
    if (func_02071d94((s32) arg0) != 0) {
        return arg0->unk_0c - 1;
    }
    func_0207dbe0(arg0->unk_00, 0);
    return -1;
}
