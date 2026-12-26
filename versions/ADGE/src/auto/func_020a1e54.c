/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x1ce4];
    s32 unk_1cf4;
} Obj;

void func_020e23fc(M2C_UNK);

void func_020a1e54(Obj *arg0) {
    func_020e23fc(1);
    arg0->unk_04      = 0;
    arg0->unk_0c    = 0;
    arg0->unk_1cf4 = -1;
}
