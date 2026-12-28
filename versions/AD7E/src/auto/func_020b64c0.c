/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x4e];
    s16 unk_6e;
    u8 unk_70[0x8];
    s32 unk_78;
} Obj;

M2C_UNK func_020b5068(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020b64c0(Obj *arg0, s32 arg1, s32 arg2) {
    arg0->unk_6e = (s16) arg2;
    arg0->unk_78 = func_020b5068(arg1, arg2, arg0->unk_1c + 4);
}
