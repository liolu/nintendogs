/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020fc684(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02104298();                            /* extern */
M2C_UNK func_021042a8();                            /* extern */
M2C_UNK func_021042b8();                            /* extern */
M2C_UNK func_021042c8();                            /* extern */
s32 func_0210a530();                                /* extern */

void func_021183f8(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020fc684(arg0, &data_0214a244, &data_0214a258, &data_0214a26c, &data_0214a284);
            func_021042c8();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020fc684(arg0, &data_0214a29c, &data_0214a2b0, &data_0214a2c4, &data_0214a2dc);
            func_021042b8();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020fc684(arg0, &data_0214a2f4, &data_0214a308, &data_0214a31c, &data_0214a334);
            temp_r0 = func_0210a530();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_021042a8();
                    break;
                case 3:                                     /* switch 2 */
                    func_02104298();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
