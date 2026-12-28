/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x120];
    s32 unk_11c;
} Obj;

void func_020715dc(M2C_UNK);

void func_0207394c(Obj *arg0) {
    s32 temp_r1;

    temp_r1 = arg0->unk_11c;
    if (temp_r1 == 0) {
        return;
    }
    arg0->unk_11c = (s32) (temp_r1 - 1);
    if (arg0->unk_11c != 0) {
        return;
    }
    func_020715dc((s32) arg0);
}
