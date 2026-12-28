/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210d654(M2C_UNK);
void func_0210d998(void);
void func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02113410(void) {
    s32 temp_r0;

    func_0210d654((s32) (data_02159f08 + 0x5028));
    temp_r0 = ((Obj *) data_02159f08)->unk_a8;
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_02159f08 == NULL) {
        return;
    }
    func_0210d998();
    func_0211c5fc(3, 0, 0);
}
