/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x104];
    s16 unk_104;
} Obj;

void func_02027f30(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203535c(M2C_UNK);
void func_ov003_0218c750(M2C_UNK);

void func_02013a6c(Obj *arg0) {
    if (func_0203535c((s32) arg0) == 0) {
        return;
    }
    arg0->unk_104 = 0;
    func_02027f30((s32) arg0, 2, 0);
    func_ov003_0218c750((s32) arg0);
}
