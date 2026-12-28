/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020d9bb4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e1298();                            /* extern */
M2C_UNK func_020e12a8();                            /* extern */
M2C_UNK func_020e12b8();                            /* extern */
M2C_UNK func_020e12c8();                            /* extern */
s32 func_020e6eb4();                                /* extern */

void func_020f494c(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020d9bb4(arg0, &data_021449f0, &data_02144a04, &data_02144a18, &data_02144a30);
            func_020e12c8();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020d9bb4(arg0, &data_02144a48, &data_02144a5c, &data_02144a70, &data_02144a88);
            func_020e12b8();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020d9bb4(arg0, &data_02144aa0, &data_02144ab4, &data_02144ac8, &data_02144ae0);
            temp_r0 = func_020e6eb4();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_020e12a8();
                    break;
                case 3:                                     /* switch 2 */
                    func_020e1298();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
