/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x502c];
    s32 unk_5028;
} Obj;

void func_020f4bac(M2C_UNK);

void func_020e58f4(void) {
    void *temp_r4;

    temp_r4 = data_0215b8b4 + 0x502c;
    if (((Obj *) data_0215b8b4)->unk_5028 == 0) {
        return;
    }
    func_020f4bac((s32) (temp_r4 + 0x1D8));
    func_020f4bac((s32) (temp_r4 + 0x1F8));
}
