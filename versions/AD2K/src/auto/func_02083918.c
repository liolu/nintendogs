/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x20];
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Obj;

M2C_UNK func_020830e0(M2C_UNK, M2C_UNK);

s32 func_02083918(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->unk_08 = arg1;
    arg0->unk_34 = arg4;
    arg0->unk_2c = arg2;
    arg0->unk_30 = arg3;
    if (func_020830e0((s32) arg0, 7) == 0) {
        return 0;
    }
    arg0->unk_0c = (s32) (arg0->unk_0c | 0x10);
    arg0->unk_0c = (s32) (arg0->unk_0c & ~0x20);
    return 1;
}
