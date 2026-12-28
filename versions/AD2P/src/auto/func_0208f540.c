/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_0207d754(M2C_UNK, M2C_UNK);
void func_0208f37c(M2C_UNK, M2C_UNK);

void func_0208f540(Obj *arg0) {
    func_0208f37c((s32) arg0, 0);
    arg0->unk_1c = 0;
    arg0->unk_20 = 0;
    func_0207d754((s32) arg0 + 0x24, 0x1C);
    func_0207d754((s32) arg0 + 0x30, 0x1C);
    func_0207d754((s32) arg0 + 0x3C, 0x1C);
}
