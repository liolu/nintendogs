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
M2C_UNK func_0209d4b0();             /* extern */
M2C_UNK func_020be3d4();              /* extern */
M2C_UNK func_020be4b4();            /* extern */
s32 func_020bfe78();                                /* extern */
M2C_UNK func_020c5fbc();                      /* extern */
M2C_UNK func_020c5fec();                      /* extern */
s32 func_020aaec4();                /* extern */

void func_020c8bd4(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020bfe78();
    temp_r4 = func_02044ca0(0);
    func_020be4b4(arg0, (u8 *) arg0 + 0xBC, temp_r5);
    func_020be3d4(arg0, (u8 *) arg0 + 0xC8);
    if (((Obj *) data_02159468)->unk_24 != 0) {
        func_020c5fbc(arg0);
        return;
    }
    if (func_020aaec4(temp_r4, (u8 *) arg0 + 0xBC, arg0->unk_120) == 0) {
        return;
    }
    func_020c5fec(arg0);
    func_0209d4b0((u8 *) arg0 + 0x190, 5);
}
