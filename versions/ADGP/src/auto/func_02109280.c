/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_021032d4(M2C_UNK);
void func_02103618(void);
void func_02112668(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02109280(void) {
    s32 temp_r0;

    func_021032d4((s32) (data_0215bca8 + 0x5028));
    temp_r0 = ((Obj *) data_0215bca8)->unk_a8;
    if (temp_r0 == 9) {
        return;
    }
    if (temp_r0 == 0xA) {
        return;
    }
    if (data_0215bca8 == NULL) {
        return;
    }
    func_02103618();
    func_02112668(3, 0, 0);
}
