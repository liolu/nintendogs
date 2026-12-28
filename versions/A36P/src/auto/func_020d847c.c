/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_020be1d8(M2C_UNK);
M2C_UNK func_020c8db4(M2C_UNK);
void func_020cf9bc(M2C_UNK);
void func_020cf9c8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d847c(Obj *arg0) {
    func_020cf9c8((s32) arg0, 4, func_020c8db4(-1), 0);
    func_020cf9bc((s32) arg0);
    func_020be1d8(1);
    arg0->unk_6c = 1;
}
