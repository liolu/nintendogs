#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK func_02067fe0();

void func_0210b640(Obj *arg0) {
    volatile u16 z;

    data_0215ee14 = arg0;
    arg0->unk_00  = 0;
    arg0->unk_04  = 0;
    arg0->unk_0c  = (s32) data_0214a21c[arg0->unk_00];
    arg0->unk_08  = 0;
    z             = 0;
    func_02067fe0(z, (s8 *) (u8 *) arg0 + 0x10, 0x188);
}
