/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u8 unk_12[0x2];
    s32 unk_14;
    s16 unk_18;
    s16 unk_1a;
    s16 unk_1c;
    u16 unk_1e;
} Obj;

M2C_UNK func_020ebe24(M2C_UNK, M2C_UNK);
M2C_UNK func_020ebe54(M2C_UNK, M2C_UNK);

void func_020f1160(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5, u16 arg6) {
    arg0->unk_00    = arg1;
    arg0->unk_04    = arg2;
    arg0->unk_08    = (s16) arg3;
    arg0->unk_0e  = arg6;
    arg0->unk_10 = 0U;
    arg0->unk_14 = 0;
    arg0->unk_1c = 0;
    arg0->unk_18 = (s16) func_020ebe54(arg1, arg3);
    arg0->unk_1a = (s16) func_020ebe24(arg1, arg3);
    arg0->unk_0a  = (s16) (arg0->unk_18 + arg4);
    arg0->unk_0c  = (s16) (arg0->unk_1a + arg5);
    arg0->unk_1e = (u16) arg0->unk_10;
}
