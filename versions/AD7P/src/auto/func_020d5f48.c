/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

M2C_UNK func_02064fd0(M2C_UNK);
void func_020d5f7c(M2C_UNK);

void func_020d5f48(Obj *arg0) {
    if (arg0->unk_02 != 0) {
        return;
    }
    func_02064fd0((s32) func_020d5f7c);
}
