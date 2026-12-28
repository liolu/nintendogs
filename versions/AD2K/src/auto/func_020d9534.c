/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_020bf2a0(M2C_UNK);
M2C_UNK func_020c9e7c(M2C_UNK);
void func_020d0a84(M2C_UNK);
void func_020d0a90(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020d9534(Obj *arg0) {
    func_020d0a90((s32) arg0, 4, func_020c9e7c(-1), 0);
    func_020d0a84((s32) arg0);
    func_020bf2a0(1);
    arg0->unk_6c = 1;
}
