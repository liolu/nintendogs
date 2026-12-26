/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    s32 unk_fc;
} Obj;

M2C_UNK func_02074794(s32);                         /* extern */
extern M2C_UNK data_02150e58;

M2C_UNK *func_0207470c(void) {
    s32 temp_r0;

    temp_r0 = ((Obj *) &data_02150e58)->unk_fc & 0x80;
    if (temp_r0 == 0) {
        func_02074794(temp_r0);
        ((Obj *) &data_02150e58)->unk_fc = (s32) (((Obj *) &data_02150e58)->unk_fc | 0x80);
    }
    return &data_02150fb8;
}
