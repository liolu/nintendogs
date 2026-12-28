/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x8];
    s32 unk_24;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Obj;

void func_0200658c(M2C_UNK);
void func_0208eff8(M2C_UNK);
void func_0208f5c4(M2C_UNK, M2C_UNK);

void func_0208f028(Obj *arg0, s32 arg1) {
    func_0208f5c4((s32) arg0, 2);
    M2C_FIELD((s32) arg0, void (**)(s32), 0x14) = func_0208eff8;
    arg0->unk_18                                = 0;
    func_0200658c((s32) arg0 + 0x1C);
    arg0->unk_24 = arg1;
    arg0->unk_28 = 0x7FFF;
    arg0->unk_2a = 0;
    arg0->unk_2c = -0x1000;
    arg0->unk_2e = 0;
}
