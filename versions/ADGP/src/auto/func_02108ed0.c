/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5028];
    s32 unk_5028;
} Obj;

void func_02117c08(M2C_UNK);

void func_02108ed0(void) {
    void *temp_r4;

    temp_r4 = data_0215bca8 + 0x5028;
    if (((Obj *) data_0215bca8)->unk_5028 == 0) {
        return;
    }
    func_02117c08((s32) (temp_r4 + 0x1D8));
    func_02117c08((s32) (temp_r4 + 0x1F8));
}
