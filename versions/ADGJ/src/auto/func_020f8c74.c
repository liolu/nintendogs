/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020de524(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e5bd0();                            /* extern */
M2C_UNK func_020e5be0();                            /* extern */
M2C_UNK func_020e5bf0();                            /* extern */
M2C_UNK func_020e5c00();                            /* extern */
s32 func_020eb42c();                                /* extern */

void func_020f8c74(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020de524(arg0, &data_02142de0, &data_02142df4, &data_02142e08, &data_02142e20);
            func_020e5c00();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020de524(arg0, &data_02142e38, &data_02142e4c, &data_02142e60, &data_02142e78);
            func_020e5bf0();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020de524(arg0, &data_02142e90, &data_02142ea4, &data_02142eb8, &data_02142ed0);
            temp_r0 = func_020eb42c();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_020e5be0();
                    break;
                case 3:                                     /* switch 2 */
                    func_020e5bd0();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
