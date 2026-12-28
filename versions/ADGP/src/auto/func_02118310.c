/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020fc6e0(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_021042e0();                            /* extern */
M2C_UNK func_021042f0();                            /* extern */
M2C_UNK func_02104300();                            /* extern */
M2C_UNK func_02104310();                            /* extern */
s32 func_0210a578();                                /* extern */

void func_02118310(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020fc6e0(arg0, &data_0214a170, &data_0214a184, &data_0214a198, &data_0214a1b0);
            func_02104310();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020fc6e0(arg0, &data_0214a1c8, &data_0214a1dc, &data_0214a1f0, &data_0214a208);
            func_02104300();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020fc6e0(arg0, &data_0214a220, &data_0214a234, &data_0214a248, &data_0214a260);
            temp_r0 = func_0210a578();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_021042f0();
                    break;
                case 3:                                     /* switch 2 */
                    func_021042e0();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
