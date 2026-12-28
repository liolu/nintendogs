/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_0214ee08;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

M2C_UNK func_02073f30(s32);                         /* extern */

M2C_UNK *func_02073eec(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) &data_0214ecd8)->unk_fc & 0x80;
    if (temp_r0 == 0) {
        func_02073f30(temp_r0);
        ((Obj *) &data_0214ecd8)->unk_fc = (s32) (((Obj *) &data_0214ecd8)->unk_fc | 0x80);
    }
    return &data_0214ee08;
}
