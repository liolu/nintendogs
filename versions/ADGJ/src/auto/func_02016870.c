/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

M2C_UNK func_0202c748(M2C_UNK, M2C_UNK);
void func_02032b7c(M2C_UNK);
M2C_UNK func_020362b0(M2C_UNK, M2C_UNK);

void func_02016870(Obj *arg0) {
    if ((arg0->unk_f0 != 0x6F) && (func_0202c748((s32) arg0, 0x4D) == 0)) {
        func_02032b7c((s32) arg0);
    }
    func_020362b0((s32) arg0, 0);
}
