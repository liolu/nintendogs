/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

M2C_UNK func_02022e84(M2C_UNK, M2C_UNK);
void func_02029574(M2C_UNK);
M2C_UNK func_0202cd80(M2C_UNK, M2C_UNK);

void func_0200d008(Obj *arg0) {
    if ((arg0->unk_f0 != 0x6F) && (func_02022e84((s32) arg0, 0x4D) == 0)) {
        func_02029574((s32) arg0);
    }
    func_0202cd80((s32) arg0, 0);
}
