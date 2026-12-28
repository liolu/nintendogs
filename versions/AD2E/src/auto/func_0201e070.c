/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02025c4c(M2C_UNK);
void func_02025e08(M2C_UNK);

void func_0201e070(Obj *arg0) {
    arg0->unk_152 = 0x165;
    func_02025e08((s32) arg0);
    func_02025c4c((s32) arg0);
}
