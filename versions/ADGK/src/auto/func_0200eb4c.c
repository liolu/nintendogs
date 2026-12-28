/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x104];
    s16 unk_104;
} Obj;

void func_02023010(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203074c(M2C_UNK);
void func_ov003_02191594(M2C_UNK);

void func_0200eb4c(Obj *arg0) {
    if (func_0203074c((s32) arg0) == 0) {
        return;
    }
    arg0->unk_104 = 0;
    func_02023010((s32) arg0, 2, 0);
    func_ov003_02191594((s32) arg0);
}
