/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5034];
    s32 unk_5028;
} Obj;

void func_0211a23c(M2C_UNK);

void func_02109cf0(void) {
    void *temp_r4;

    temp_r4 = data_0215ec98 + 0x5034;
    if (((Obj *) data_0215ec98)->unk_5028 == 0) {
        return;
    }
    func_0211a23c((s32) (temp_r4 + 0x198));
    func_0211a23c((s32) (temp_r4 + 0x1B8));
}
