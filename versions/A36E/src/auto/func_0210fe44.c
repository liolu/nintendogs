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

s32 func_0204486c();                         /* extern */
M2C_UNK func_0209a8cc();             /* extern */
M2C_UNK func_02105644();              /* extern */
M2C_UNK func_02105724();            /* extern */
s32 func_021070e8();                                /* extern */
M2C_UNK func_0210d22c();                      /* extern */
M2C_UNK func_0210d25c();                      /* extern */
s32 func_020a815c();                /* extern */

void func_0210fe44(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_021070e8();
    temp_r4 = func_0204486c(0);
    func_02105724(arg0, (u8 *) arg0 + 0xBC, temp_r5);
    func_02105644(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_02154ae8)->unk_24 != 0) {
        func_0210d22c(arg0);
        return;
    }
    if (func_020a815c(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_0210d25c(arg0);
    func_0209a8cc((u8 *) arg0 + 0x190, 5);
}
