/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020256fc(M2C_UNK);
void func_02026c24(M2C_UNK);

void func_02059a8c(Obj *arg0) {
    arg0->unk_152 = 0xD8;
    func_02026c24((s32) arg0);
    func_020256fc((s32) arg0);
}
