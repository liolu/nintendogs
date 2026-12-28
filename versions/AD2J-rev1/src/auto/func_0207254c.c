/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x18];
    s32 unk_40;
    s32 unk_44;
} Obj;

void func_020021c4(M2C_UNK);
void func_020021dc(M2C_UNK);
void func_020638ec(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_0207254c(Obj *arg0) {
    func_020638ec(arg0->unk_44, 0, 1 << arg0->unk_40, 0);
    if (((s32) (arg0->unk_24 << 0x1E) >> 0x1F) != 0) {
        return;
    }
    func_020021dc((s32) arg0 + 8);
    func_020021c4((s32) arg0 + 0x14);
    arg0->unk_24 = (s32) (arg0->unk_24 | 2);
}
