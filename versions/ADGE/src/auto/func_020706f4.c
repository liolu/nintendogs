/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2d];
    s8 unk_2d;
    s8 unk_2e;
    u8 unk_2f[0x5];
    s16 unk_34;
    u8 unk_36[0x8];
    s16 unk_3e;
    s8 unk_40;
    s8 unk_41;
} Obj;

void func_02073838(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02073868(M2C_UNK);

void func_020706f4(s32 arg0) {
    ((Obj *) arg0)->unk_2e  = 0;
    ((Obj *) arg0)->unk_2d  = 0;
    ((Obj *) arg0)->unk_34 = 0;
    ((Obj *) arg0)->unk_3e = 0;
    ((Obj *) arg0)->unk_40  = 0x7F;
    ((Obj *) arg0)->unk_41  = 0x7F;
    func_02073868(arg0 + 0x1C);
    func_02073838(arg0 + 0x1C, 0x7F00, 1);
}
