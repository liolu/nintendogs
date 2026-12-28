/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

void func_020be1d8(M2C_UNK);
void func_020d8370(M2C_UNK);

void func_020d8338(Obj *arg0) {
    if (arg0->unk_6c == 1) {
        func_020be1d8(1);
        return;
    }
    func_020d8370((s32) arg0);
}
