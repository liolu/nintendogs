/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

M2C_UNK func_020ea640(void *, s16, M2C_UNK);        /* extern */
M2C_UNK func_020f9f7c(s32);                         /* extern */

s32 func_020ebca4(Unk1 *arg0) {
    s32 temp_r4;

    temp_r4 = ((Obj *) &data_02154d88)->unk_10;
    if (temp_r4 == 0) {
        return 0;
    }
    func_020ea640(arg0, arg0->unk_0c, 7);
    func_020f9f7c(temp_r4);
    return 1;
}
