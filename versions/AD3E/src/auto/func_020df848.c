/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x76];
    s16 unk_76;
    u8 unk_78[0x4];
    s16 unk_7c;
} Obj;

void func_020dc1e8(M2C_UNK);

void func_020df848(Obj *arg0) {
    if (arg0->unk_7c == -1) {
        return;
    }
    if (arg0->unk_76 == 0) {
        arg0->unk_76 = 1;
        return;
    }
    func_020dc1e8((s32) arg0);
}
