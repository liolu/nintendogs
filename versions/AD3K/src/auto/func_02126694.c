/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0xc];
    s32 unk_20;
} Obj;

void func_02109b4c(M2C_UNK);

void func_02126694(Obj *arg0) {
    func_02109b4c(1);
    arg0->unk_00 = 0;
    arg0->unk_20 = 0;
    arg0->unk_10 = -1;
    arg0->unk_0c = (s32) arg0->unk_10;
}
