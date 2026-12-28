/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_021090f8(M2C_UNK);
void func_02117f34(M2C_UNK);

void func_02114890(void) {
    void *temp_r4;

    if (((Obj *) data_0215bd78)->unk_b8 != 0x16) {
        return;
    }
    temp_r4 = data_0215bd78 + 0xC4;
    func_02117f34((s32) (temp_r4 + 8));
    func_02117f34((s32) (temp_r4 + 0x44));
    func_02117f34((s32) (temp_r4 + 0x80));
    func_021090f8(1);
}
