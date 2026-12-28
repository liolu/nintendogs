/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020256ec(M2C_UNK);
void func_02026c14(M2C_UNK);

void func_020594f0(Obj *arg0) {
    arg0->unk_152 = 0xE1;
    func_02026c14((s32) arg0);
    func_020256ec((s32) arg0);
}
