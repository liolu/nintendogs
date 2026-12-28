/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1115c];
    s32 unk_11158;
} Obj;

M2C_UNK func_02093fd8(void);
void func_0210397c(M2C_UNK);
void func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);

void func_021080f0(void) {
    s32 temp_r0;

    if (data_0215bd78 == NULL) {
        return;
    }
    func_02112ea4(3, 0, 1);
    temp_r0                            = func_02093fd8();
    ((Obj *) data_0215bd78)->unk_11158 = temp_r0;
    func_0210397c(temp_r0);
}
