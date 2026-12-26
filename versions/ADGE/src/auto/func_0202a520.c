/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

s32 func_020a5d54();                                /* extern */
extern void *data_0214da84;
extern u16 *data_0215a04c;

s32 func_0202a520(Obj *arg0) {
    s8 temp_r1_2;
    s8 temp_r4;
    u16 temp_r1;

    temp_r1 = *data_0215a04c;
    if ((temp_r1 == 1) || (temp_r1 == 4) || (temp_r1 == 0x11)) {
        return 0;
    }
    temp_r4 = arg0->unk_88;
    if (temp_r4 != func_020a5d54()) {
        return 1;
    }
    temp_r1_2 = ((Unk1 *) data_0214da84)->unk_07;
    if ((temp_r1_2 != -1) && (temp_r4 != temp_r1_2)) {
        return 1;
    }
    return 0;
}
