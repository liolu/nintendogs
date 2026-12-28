/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020205bc(M2C_UNK);
void func_02021c7c(M2C_UNK);

void func_0205385c(Obj *arg0) {
    arg0->unk_152 = 0;
    func_02021c7c((s32) arg0);
    func_020205bc((s32) arg0);
}
