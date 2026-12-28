/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02025758(M2C_UNK);
void func_02026bac(M2C_UNK);

void func_02059f3c(Obj *arg0) {
    arg0->unk_152 = 0xBD;
    func_02026bac((s32) arg0);
    func_02025758((s32) arg0);
}
