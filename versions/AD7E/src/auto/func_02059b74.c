/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_0202576c(M2C_UNK);
void func_02026c94(M2C_UNK);

void func_02059b74(Obj *arg0) {
    arg0->unk_152 = 0xD5;
    func_02026c94((s32) arg0);
    func_0202576c((s32) arg0);
}
