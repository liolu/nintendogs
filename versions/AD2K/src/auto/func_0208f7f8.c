/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Obj;

void func_0206fe6c(M2C_UNK, M2C_UNK);
void func_0206fe80(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0208f7f8(Obj *arg0) {
    func_0206fe80(arg0->unk_24, (s32) arg0->unk_2a, (s32) arg0->unk_2c, (s32) arg0->unk_2e);
    func_0206fe6c(arg0->unk_24, (s32) arg0->unk_28);
}
