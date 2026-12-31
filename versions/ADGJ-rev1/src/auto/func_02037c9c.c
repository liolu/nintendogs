/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0xfc];
    s16 unk_fc;
    u8 pad_fe[0x52];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;

extern M2C_UNK (*data_021385a8[])(M2C_UNK);

void func_02090508(void *p, s32 v);
void func_02037c9c(Obj *arg0) {
    s16 temp_r2;
    s16 temp_r1;

    temp_r2 = arg0->unk_fc;
    if (temp_r2 < 0x11 || temp_r2 > 0x16) {
        return;
    }
    arg0->unk_150 = temp_r2;
    temp_r1       = arg0->unk_fc;
    data_021385a8[temp_r1 - 0x11]((M2C_UNK) arg0);
}
