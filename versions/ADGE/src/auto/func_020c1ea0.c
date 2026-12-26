/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_020a7de0(M2C_UNK);
void func_020c1ed8(M2C_UNK);

void func_020c1ea0(Obj *arg0) {
    if (arg0->unk_6c == 1) {
        func_020a7de0(1);
        return;
    }
    func_020c1ed8((s32) arg0);
}
