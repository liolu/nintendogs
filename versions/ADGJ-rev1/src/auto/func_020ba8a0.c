/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x19c];
    s32 unk_19c;
} Obj;

M2C_UNK func_020b89e8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020b8ab8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020b8b0c(s32, u16, s32);               /* extern */

void func_020ba8a0(void) {
    s32 var_r5;

    func_020b8ab8(0, &data_0213fd3c, 0);
    func_020b8ab8(0, &data_0213fd48, 0);
    func_020b89e8(0, &data_0213fd3c, 1);
    func_020b89e8(0, &data_0213fd48, 0);
    var_r5 = 0;
    do {
        func_020b8b0c(0, (u16) (var_r5 + 4), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_020b8b0c(0, 0xEU, 0);
    ((Obj *) data_02153894)->unk_19c = 1;
}
