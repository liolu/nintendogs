/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x104];
    s16 unk_104;
} Obj;

void func_02027f40(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0203567c(M2C_UNK);
void func_ov003_0218e690(M2C_UNK);

void func_02013a3c(Obj *arg0) {
    if (func_0203567c((s32) arg0) == 0) {
        return;
    }
    arg0->unk_104 = 0;
    func_02027f40((s32) arg0, 2, 0);
    func_ov003_0218e690((s32) arg0);
}
