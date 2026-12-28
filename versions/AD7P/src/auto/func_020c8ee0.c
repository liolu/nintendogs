/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x120];
    s32 unk_120;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

s32 func_02044d10();                         /* extern */
M2C_UNK func_0209d810();             /* extern */
M2C_UNK func_020be6e0();              /* extern */
M2C_UNK func_020be7c0();            /* extern */
s32 func_020c0184();                                /* extern */
M2C_UNK func_020c62c8();                      /* extern */
M2C_UNK func_020c62f8();                      /* extern */
s32 func_020ab2b4();                /* extern */

void func_020c8ee0(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020c0184();
    temp_r4 = func_02044d10(0);
    func_020be7c0(arg0, (u8 *) arg0 + 0xBC, temp_r5);
    func_020be6e0(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_02159b50)->unk_24 != 0) {
        func_020c62c8(arg0);
        return;
    }
    if (func_020ab2b4(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_020c62f8(arg0);
    func_0209d810((u8 *) arg0 + 0x190, 5);
}
