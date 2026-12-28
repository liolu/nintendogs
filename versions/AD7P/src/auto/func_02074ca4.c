/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_021535c8;

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

M2C_UNK func_02074d2c(s32);                         /* extern */

M2C_UNK *func_02074ca4(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) &data_02153468)->unk_fc & 0x80;
    if (temp_r0 == 0) {
        func_02074d2c(temp_r0);
        ((Obj *) &data_02153468)->unk_fc = (s32) (((Obj *) &data_02153468)->unk_fc | 0x80);
    }
    return &data_021535c8;
}
