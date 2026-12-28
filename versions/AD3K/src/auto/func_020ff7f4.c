/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

void func_02109b4c(M2C_UNK);
void func_02119d5c(M2C_UNK);

void func_020ff7f4(void) {
    void *temp_r4;

    if (((Obj *) data_0215ec98)->unk_b8 != 6) {
        return;
    }
    temp_r4 = data_0215ec98 + 0xC4;
    func_02119d5c((s32) (temp_r4 + 4));
    func_02119d5c((s32) (temp_r4 + 0x40));
    func_02119d5c((s32) (temp_r4 + 0x7C));
    func_02119d5c((s32) (temp_r4 + 0xB8));
    func_02119d5c((s32) (temp_r4 + 0xF4));
    func_02109b4c(1);
}
