/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Obj;

M2C_UNK func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020fc980(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_021045a4();                            /* extern */
M2C_UNK func_021045f0();                            /* extern */
M2C_UNK func_0210463c();                            /* extern */

void func_02119750(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020fc890(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_0215bd78)->unk_a8 == 7) {
                func_020fc980(arg0, &data_0214ad28, &data_0214ad3c, &data_0214ad50, &data_0214ad68);
            } else {
                func_020fc980(arg0, &data_0214ad80, &data_0214ad94, &data_0214ada8, &data_0214adc0);
            }
            func_0210463c();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020fc980(arg0, &data_0214add8, &data_0214adec, &data_0214ae00, &data_0214ae18);
            func_021045f0();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020fc980(arg0, &data_0214ae30, &data_0214ae44, &data_0214ae58, &data_0214ae70);
            func_021045a4();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
