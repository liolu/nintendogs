#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

extern void *data_02159fc4;
extern void *data_02144b50[];
M2C_UNK func_0206cbc4();

void func_020e3ef0(Obj *arg0) {
    volatile u16 z;

    data_02159fc4                = arg0;
    arg0->unk_00   = 0;
    arg0->unk_04   = 0;
    arg0->unk_0c = (s32) data_02144b50[arg0->unk_00];
    arg0->unk_08   = 0;
    z                            = 0;
    func_0206cbc4(z, (s8 *) (u8 *) arg0 + 0x10, 0x188);
}
