/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

void func_02025548(M2C_UNK);
void func_02026c24(M2C_UNK);

void func_0201d818(Obj *arg0) {
    arg0->unk_152 = 0;
    arg0->unk_156 = 9;
    func_02026c24((s32) arg0);
    func_02025548((s32) arg0);
}
