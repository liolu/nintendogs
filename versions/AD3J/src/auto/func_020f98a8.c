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

M2C_UNK func_020de434(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020de524(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e5c10();                            /* extern */
M2C_UNK func_020e5c5c();                            /* extern */
M2C_UNK func_020e5ca8();                            /* extern */

void func_020f98a8(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020de434(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_021554e8)->unk_a8 == 7) {
                func_020de524(arg0, &data_021430a8, &data_021430bc, &data_021430d0, &data_021430e8);
            } else {
                func_020de524(arg0, &data_02143100, &data_02143114, &data_02143128, &data_02143140);
            }
            func_020e5ca8();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020de524(arg0, &data_02143158, &data_0214316c, &data_02143180, &data_02143198);
            func_020e5c5c();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020de524(arg0, &data_021431b0, &data_021431c4, &data_021431d8, &data_021431f0);
            func_020e5c10();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
