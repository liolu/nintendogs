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
M2C_UNK func_0211442c();             /* extern */
M2C_UNK func_02093338();              /* extern */
M2C_UNK func_02093418();        /* extern */
M2C_UNK func_0209af20();                      /* extern */
M2C_UNK func_0209af50();                      /* extern */
s32 func_020c80c0();                /* extern */

void func_0209daa4(Unk1 *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02044d10(0);
    func_02093418(arg0, (u8 *) arg0 + 0xBC, arg1);
    func_02093338(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_021577c0)->unk_24 != 0) {
        func_0209af20(arg0);
        return;
    }
    if (func_020c80c0(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_0209af50(arg0);
    func_0211442c((u8 *) arg0 + 0x190, 5);
}
