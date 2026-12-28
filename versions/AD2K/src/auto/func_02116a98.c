/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

M2C_UNK func_02114bc4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02114c98(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02114cec(s32, u16, s32);               /* extern */

void func_02116a98(void) {
    s32 var_r5;

    func_02114c98(0, &data_0214b7d0, 0);
    func_02114c98(0, &data_0214b7dc, 0);
    func_02114bc4(0, &data_0214b7d0, 1);
    func_02114bc4(0, &data_0214b7dc, 0);
    var_r5 = 0;
    do {
        func_02114cec(0, (u16) (var_r5 + 4), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_02114cec(0, 0xEU, 0);
    ((Obj *) data_0215ee14)->unk_19c = 1;
}
