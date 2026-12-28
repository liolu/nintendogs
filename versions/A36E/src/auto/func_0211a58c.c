/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x54];
    s32 unk_58;
    s16 unk_5c;
} Obj;

void func_02110a14(M2C_UNK, M2C_UNK);

void func_0211a58c(Obj *arg0) {
    s16 temp_r1;

    if (arg0->unk_00 != 2) {
        return;
    }
    temp_r1 = arg0->unk_5c;
    if (temp_r1 == -1) {
        return;
    }
    func_02110a14((s32) arg0 + 0x30, (s32) temp_r1);
    arg0->unk_58 = 1;
}
