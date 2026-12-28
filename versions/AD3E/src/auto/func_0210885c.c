/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020ed370(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020f4c0c();                            /* extern */
M2C_UNK func_020f4c1c();                            /* extern */
M2C_UNK func_020f4c2c();                            /* extern */
M2C_UNK func_020f4c3c();                            /* extern */
s32 func_020fad20();                                /* extern */

void func_0210885c(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020ed370(arg0, &data_02147158, &data_0214716c, &data_02147180, &data_02147198);
            func_020f4c3c();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020ed370(arg0, &data_021471b0, &data_021471c4, &data_021471d8, &data_021471f0);
            func_020f4c2c();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020ed370(arg0, &data_02147208, &data_0214721c, &data_02147230, &data_02147248);
            temp_r0 = func_020fad20();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_020f4c1c();
                    break;
                case 3:                                     /* switch 2 */
                    func_020f4c0c();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
