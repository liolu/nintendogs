/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    u8 unk_154[0x2];
    s16 unk_156;
} Obj;

void func_020255b8(M2C_UNK);
void func_02026c94(M2C_UNK);

void func_0201d858(Obj *arg0) {
    arg0->unk_152 = 0;
    arg0->unk_156 = 6;
    func_02026c94((s32) arg0);
    func_020255b8((s32) arg0);
}
