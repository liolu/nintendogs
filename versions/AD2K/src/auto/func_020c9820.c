/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x86];
    s32 unk_120;
} Obj;

s32 func_01ffd77c(s16);                             /* extern */
s32 func_0202f2a8(s32);                             /* extern */
s32 func_0203fd70(M2C_UNK);                         /* extern */
M2C_UNK func_020bf880(void *);                      /* extern */
M2C_UNK func_020c6f5c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020c7084(void *);                      /* extern */
s32 func_020ac088(s32, void *, s32);                /* extern */

void func_020c9820(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_01ffd77c(arg0->unk_98);
    temp_r4 = func_0203fd70(0);
    func_020bf880(arg0);
    temp_r3 = arg0->unk_120;
    if (func_020ac088(temp_r4, (u8 *) arg0 + 0xBC, (temp_r3 >> 1) + (temp_r3 >> 3)) != 0) {
        func_020c6f5c(arg0, arg1);
        return;
    }
    if (func_0202f2a8(temp_r5) != 0) {
        return;
    }
    func_020c7084(arg0);
}
