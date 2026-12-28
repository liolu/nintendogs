/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02025c20(M2C_UNK);
void func_02026768(M2C_UNK);

void func_0205a35c(Obj *arg0) {
    arg0->unk_152 = 0x11;
    func_02026768((s32) arg0);
    func_02025c20((s32) arg0);
}
