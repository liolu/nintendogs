/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x86];
    s32 unk_120;
} Obj;

s32 func_01ffdb08(s16);                             /* extern */
s32 func_020341d8(s32);                             /* extern */
s32 func_02044ca0(M2C_UNK);                         /* extern */
M2C_UNK func_020be824(void *);                      /* extern */
M2C_UNK func_020c5f00(void *, M2C_UNK);             /* extern */
M2C_UNK func_020c6028(void *);                      /* extern */
s32 func_020ab034(s32, void *, s32);                /* extern */

void func_020c87c4(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_01ffdb08(arg0->unk_98);
    temp_r4 = func_02044ca0(0);
    func_020be824(arg0);
    temp_r3 = arg0->unk_120;
    if (func_020ab034(temp_r4, (u8 *) arg0 + 0xBC, (temp_r3 >> 1) + (temp_r3 >> 3)) != 0) {
        func_020c5f00(arg0, arg1);
        return;
    }
    if (func_020341d8(temp_r5) != 0) {
        return;
    }
    func_020c6028(arg0);
}
