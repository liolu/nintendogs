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

s32 func_0204dfbc();                         /* extern */
M2C_UNK func_0200a810();             /* extern */
M2C_UNK func_0206daf4();              /* extern */
M2C_UNK func_0206dbd4();            /* extern */
s32 func_0206f598();                                /* extern */
M2C_UNK func_02075530();                      /* extern */
M2C_UNK func_02075560();                      /* extern */
s32 func_020cdb84();                /* extern */

void func_02077ec4(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_0206f598();
    temp_r4 = func_0204dfbc(0);
    func_0206dbd4(arg0, (u8 *) arg0 + 0xBC, temp_r5);
    func_0206daf4(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_0214b68c)->unk_24 != 0) {
        func_02075530(arg0);
        return;
    }
    if (func_020cdb84(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_02075560(arg0);
    func_0200a810((u8 *) arg0 + 0x190, 5);
}
