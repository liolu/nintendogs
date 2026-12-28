/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02025538(M2C_UNK);
void func_02026c14(M2C_UNK);

void func_0201f1c4(Obj *arg0) {
    arg0->unk_152 = 0x20E;
    func_02026c14((s32) arg0);
    func_02025538((s32) arg0);
}
