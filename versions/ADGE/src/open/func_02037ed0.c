#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    s16 unk_152;
} Obj;

extern M2C_UNK (*data_02139cb4[])(M2C_UNK);

void func_02111b88(void *p, s32 v);
void func_02037ed0(Obj *arg0) {
    s16 temp_r2;
    s16 temp_r1;

    temp_r2 = arg0->unk_148;
    if (temp_r2 < 0x11 || temp_r2 > 0x16) {
        return;
    }
    arg0->unk_152 = temp_r2;
    temp_r1                       = arg0->unk_148;
    data_02139cb4[temp_r1 - 0x11]((M2C_UNK) arg0);
}
