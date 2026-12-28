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

s32 func_02044644();                         /* extern */
M2C_UNK func_020ec2a0();             /* extern */
M2C_UNK func_0210835c();              /* extern */
M2C_UNK func_0210843c();            /* extern */
s32 func_02109e00();                                /* extern */
M2C_UNK func_0210fd98();                      /* extern */
M2C_UNK func_0210fdc8();                      /* extern */
s32 func_02092d80();                /* extern */

void func_0211272c(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_02109e00();
    temp_r4 = func_02044644(0);
    func_0210843c(arg0, (u8 *) arg0 + 0xBC, temp_r5);
    func_0210835c(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_02156080)->unk_24 != 0) {
        func_0210fd98(arg0);
        return;
    }
    if (func_02092d80(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_0210fdc8(arg0);
    func_020ec2a0((u8 *) arg0 + 0x190, 5);
}
