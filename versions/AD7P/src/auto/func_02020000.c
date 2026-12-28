/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x4];
    s16 unk_158;
} Obj;

void func_020255b8(M2C_UNK);
void func_02026c94(M2C_UNK);
M2C_UNK func_020351d4(M2C_UNK);

void func_02020000(Obj *arg0) {
    arg0->unk_152 = 0x119;
    arg0->unk_158 = (s16) func_020351d4((s32) arg0);
    func_02026c94((s32) arg0);
    func_020255b8((s32) arg0);
}
