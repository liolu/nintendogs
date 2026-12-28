/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

M2C_UNK func_020eed08(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020eee24(s32, u16, s32);               /* extern */

void func_020f5fac(void) {
    s32 var_r5;

    func_020eedd0(0, &data_021450f4, 0);
    func_020eedd0(0, &data_021450fc, 0);
    func_020eed08(0, &data_021450f4, 1);
    func_020eed08(0, &data_021450fc, 0);
    var_r5 = 0;
    do {
        func_020eee24(0, (u16) (var_r5 + 2), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_020eee24(0, 0xCU, 0);
    func_020eee24(0, 0xDU, 0);
    ((Obj *) data_02154a94)->unk_19c = 1;
}
