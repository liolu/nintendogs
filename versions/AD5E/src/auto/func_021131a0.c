/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5028];
    s32 unk_5028;
} Obj;

void func_02121b3c(M2C_UNK);

void func_021131a0(void) {
    void *temp_r4;

    temp_r4 = data_02159f08 + 0x5028;
    if (((Obj *) data_02159f08)->unk_5028 == 0) {
        return;
    }
    func_02121b3c((s32) (temp_r4 + 0x198));
    func_02121b3c((s32) (temp_r4 + 0x1B8));
}
