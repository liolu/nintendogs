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

s32 func_0203fd70();                         /* extern */
M2C_UNK func_0209e684();             /* extern */
M2C_UNK func_020bf49c();              /* extern */
M2C_UNK func_020bf57c();            /* extern */
s32 func_020c0f40();                                /* extern */
M2C_UNK func_020c7084();                      /* extern */
M2C_UNK func_020c70b4();                      /* extern */
s32 func_020ac088();                /* extern */

void func_020c9c9c(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020c0f40();
    temp_r4 = func_0203fd70(0);
    func_020bf57c(arg0, (u8 *) arg0 + 0xBC, temp_r5);
    func_020bf49c(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_0215ca78)->unk_24 != 0) {
        func_020c7084(arg0);
        return;
    }
    if (func_020ac088(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_020c70b4(arg0);
    func_0209e684((u8 *) arg0 + 0x190, 5);
}
