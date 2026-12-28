/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210328c(M2C_UNK);
void func_021035d0(void);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02109238(void) {
    s32 temp_r0;

    func_0210328c((s32) (data_0215be48 + 0x5028));
    temp_r0 = ((Obj *) data_0215be48)->unk_a8;
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_0215be48 == NULL) {
        return;
    }
    func_021035d0();
    func_02112798(3, 0, 0);
}
