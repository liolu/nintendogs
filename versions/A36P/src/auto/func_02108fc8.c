/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5028];
    s32 unk_5028;
} Obj;

void func_02117cf0(M2C_UNK);

void func_02108fc8(void) {
    void *temp_r4;

    temp_r4 = data_0215be48 + 0x5028;
    if (((Obj *) data_0215be48)->unk_5028 == 0) {
        return;
    }
    func_02117cf0((s32) (temp_r4 + 0x198));
    func_02117cf0((s32) (temp_r4 + 0x1B8));
}
