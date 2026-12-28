/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_02112ffc(M2C_UNK);
void func_0212165c(M2C_UNK);

void func_0211e018(void) {
    void *temp_r4;

    if (((Obj *) data_02159f08)->unk_b8 != 0x16) {
        return;
    }
    temp_r4 = data_02159f08 + 0xC4;
    func_0212165c((s32) (temp_r4 + 8));
    func_0212165c((s32) (temp_r4 + 0x44));
    func_0212165c((s32) (temp_r4 + 0x80));
    func_02112ffc(1);
}
