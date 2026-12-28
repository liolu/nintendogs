/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02025748(M2C_UNK);
void func_02026b9c(M2C_UNK);

void func_02059ab8(Obj *arg0) {
    arg0->unk_152 = 0xBB;
    func_02026b9c((s32) arg0);
    func_02025748((s32) arg0);
}
