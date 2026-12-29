#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x16];
    s32 unk_a8;
} Obj;
M2C_UNK func_0211180c(void *, void *, M2C_UNK, M2C_UNK, s32);
void func_0210b554(Obj *arg0) {
    arg0->unk_a8 = (s32) (arg0->unk_a8 + 0xC000);
    func_0211180c((u8 *) arg0 + 0xA8, (u8 *) arg0 + 0xB0, (arg0->unk_90 == 3) << 1, 0, 0);
}
