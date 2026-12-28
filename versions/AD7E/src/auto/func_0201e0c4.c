/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02025ccc(M2C_UNK);
void func_02025e88(M2C_UNK);

void func_0201e0c4(Obj *arg0) {
    arg0->unk_152 = 0x167;
    func_02025e88((s32) arg0);
    func_02025ccc((s32) arg0);
}
