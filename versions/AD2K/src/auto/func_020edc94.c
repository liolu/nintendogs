/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8c];
    s16 unk_8c;
} Obj;

M2C_UNK func_01ffd77c(M2C_UNK);
void func_02022784(M2C_UNK, M2C_UNK);

void func_020edc94(Obj *arg0) {
    s32 temp_r0;

    temp_r0 = func_01ffd77c((s32) arg0->unk_8c);
    if (temp_r0 == 0) {
        return;
    }
    func_02022784(temp_r0, 0);
}
