/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb4];
    s32 unk_b4;
    u8 unk_b8[0x47b0];
    s32 unk_4868;
} Obj;

extern void *data_02159e70;

void func_020ee360(s32 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = ((Obj *) data_02159e70)->unk_b4;
    if ((temp_r1 == 4) || (temp_r1 == 0x26)) {
        ((Obj *) data_02159e70)->unk_4868 = 1;
        return;
    }
    temp_r1_2 = *arg0;
    if (temp_r1_2 < 0x10) {
        *arg0 = temp_r1_2 + 1;
        return;
    }
    ((Obj *) data_02159e70)->unk_4868 = 1;
}
