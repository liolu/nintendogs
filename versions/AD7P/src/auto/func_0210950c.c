/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_02103554(M2C_UNK);
void func_02103898(void);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0210950c(void) {
    s32 temp_r0;

    func_02103554((s32) (data_0215bd78 + 0x502c));
    temp_r0 = ((Obj *) data_0215bd78)->unk_a8;
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_0215bd78 == NULL) {
        return;
    }
    func_02103898();
    func_02112ea4(3, 0, 0);
}
