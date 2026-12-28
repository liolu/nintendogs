/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x502c];
    s32 unk_5028;
} Obj;

void func_02118414(M2C_UNK);

void func_0210929c(void) {
    void *temp_r4;

    temp_r4 = data_0215bd78 + 0x502c;
    if (((Obj *) data_0215bd78)->unk_5028 == 0) {
        return;
    }
    func_02118414((s32) (temp_r4 + 0x198));
    func_02118414((s32) (temp_r4 + 0x1B8));
}
