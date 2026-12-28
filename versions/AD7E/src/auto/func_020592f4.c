/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02025ccc(M2C_UNK);
void func_02025ea4(M2C_UNK);

void func_020592f4(Obj *arg0) {
    arg0->unk_152 = 0x167;
    func_02025ea4((s32) arg0);
    func_02025ccc((s32) arg0);
}
