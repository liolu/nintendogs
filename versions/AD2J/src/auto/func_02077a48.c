/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x86];
    s32 unk_120;
} Obj;

s32 func_01ffda04(s16);                             /* extern */
s32 func_0203d734(s32);                             /* extern */
s32 func_0204dfbc(M2C_UNK);                         /* extern */
M2C_UNK func_0206ded8(void *);                      /* extern */
M2C_UNK func_02075408(void *, M2C_UNK);             /* extern */
M2C_UNK func_02075530(void *);                      /* extern */
s32 func_020cdb84(s32, void *, s32);                /* extern */

void func_02077a48(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_01ffda04(arg0->unk_98);
    temp_r4 = func_0204dfbc(0);
    func_0206ded8(arg0);
    temp_r3 = arg0->unk_120;
    if (func_020cdb84(temp_r4, (u8 *) arg0 + 0xBC, (temp_r3 >> 1) + (temp_r3 >> 3)) != 0) {
        func_02075408(arg0, arg1);
        return;
    }
    if (func_0203d734(temp_r5) != 0) {
        return;
    }
    func_02075530(arg0);
}
