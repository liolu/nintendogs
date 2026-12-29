/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    u8 unk_2e;
    u8 unk_2f[0xd];
    u8 unk_3c;
} Obj;

void func_020936dc(M2C_UNK, M2C_UNK);

void func_020a17d4(Obj *arg0, s32 arg1) {
    if ((s32) arg0 == 0) {
        return;
    }
    if (arg1 == arg0->unk_2e) {
        return;
    }
    func_020936dc((s32) arg0->unk_3c, arg1);
    arg0->unk_2e = (u8) arg1;
}
