/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8c];
    s16 unk_8c;
} Obj;

M2C_UNK func_01ffda04(M2C_UNK);
void func_0202767c(M2C_UNK, M2C_UNK);

void func_020da8e8(Obj *arg0) {
    s32 temp_r0;

    temp_r0 = func_01ffda04((s32) arg0->unk_8c);
    if (temp_r0 == 0) {
        return;
    }
    func_0202767c(temp_r0, 0);
}
