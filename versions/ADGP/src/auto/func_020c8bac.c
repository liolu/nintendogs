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

s32 func_02044ca0();                         /* extern */
M2C_UNK func_0209d57c();             /* extern */
M2C_UNK func_020be440();              /* extern */
M2C_UNK func_020be520();        /* extern */
M2C_UNK func_020c6028();                      /* extern */
M2C_UNK func_020c6058();                      /* extern */
s32 func_020ab034();                /* extern */

void func_020c8bac(Unk1 *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02044ca0(0);
    func_020be520(arg0, (u8 *) arg0 + 0xBC, arg1);
    func_020be440(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_021592cc)->unk_24 != 0) {
        func_020c6028(arg0);
        return;
    }
    if (func_020ab034(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_020c6058(arg0);
    func_0209d57c((u8 *) arg0 + 0x190, 5);
}
