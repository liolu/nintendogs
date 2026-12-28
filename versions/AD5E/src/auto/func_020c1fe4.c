/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_020a7de0(M2C_UNK);
M2C_UNK func_020b29bc(M2C_UNK);
void func_020b95c4(M2C_UNK);
void func_020b95d0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020c1fe4(Obj *arg0) {
    func_020b95d0((s32) arg0, 4, func_020b29bc(-1), 0);
    func_020b95c4((s32) arg0);
    func_020a7de0(1);
    arg0->unk_6c = 1;
}
