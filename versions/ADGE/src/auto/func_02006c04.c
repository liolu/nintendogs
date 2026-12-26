/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
} Obj;

s32 func_02073acc(s32, u16, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_02006c04(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4, s32 arg5) {
    u16 temp_r5;

    temp_r5                   = arg0->unk_02;
    arg0->unk_02 = (u16) (arg0->unk_02 + func_02073acc(arg0->unk_04 + (temp_r5 * 8),
                                                                                 (u16) (arg0->unk_00 - temp_r5),
                                                                                 arg1, arg2, arg3, (s32) arg4, arg5));
}
