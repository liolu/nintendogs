/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020fc980(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02104564();                            /* extern */
M2C_UNK func_02104574();                            /* extern */
M2C_UNK func_02104584();                            /* extern */
M2C_UNK func_02104594();                            /* extern */
s32 func_0210a804();                                /* extern */

void func_02118b1c(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020fc980(arg0, &data_0214aa60, &data_0214aa74, &data_0214aa88, &data_0214aaa0);
            func_02104594();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020fc980(arg0, &data_0214aab8, &data_0214aacc, &data_0214aae0, &data_0214aaf8);
            func_02104584();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020fc980(arg0, &data_0214ab10, &data_0214ab24, &data_0214ab38, &data_0214ab50);
            temp_r0 = func_0210a804();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_02104574();
                    break;
                case 3:                                     /* switch 2 */
                    func_02104564();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
