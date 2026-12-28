/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020f3c6c(M2C_UNK);
void func_020f3fb0(void);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020f9a28(void) {
    s32 temp_r0;

    func_020f3c6c((s32) (data_02159eb4 + 0x5028));
    temp_r0 = ((Obj *) data_02159eb4)->unk_a8;
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_02159eb4 == NULL) {
        return;
    }
    func_020f3fb0();
    func_02102c14(3, 0, 0);
}
