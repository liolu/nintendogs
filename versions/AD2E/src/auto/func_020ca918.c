/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x52];
    s16 unk_72;
    u8 unk_74[0xc];
    s32 unk_80;
} Obj;

M2C_UNK func_020c9494(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020ca918(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_72 = (s16) arg2;
    arg0->unk_80 = func_020c9494(arg1, arg2, arg0->unk_1c + 4);
}
