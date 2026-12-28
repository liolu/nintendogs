/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020fd6fc(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02104fd0();                            /* extern */
M2C_UNK func_02104fe0();                            /* extern */
M2C_UNK func_02104ff0();                            /* extern */
M2C_UNK func_02105000();                            /* extern */
s32 func_0210b258();                                /* extern */

void func_0211a944(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020fd6fc(arg0, &data_0214d984, &data_0214d998, &data_0214d9ac, &data_0214d9c4);
            func_02105000();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020fd6fc(arg0, &data_0214d9dc, &data_0214d9f0, &data_0214da04, &data_0214da1c);
            func_02104ff0();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020fd6fc(arg0, &data_0214da34, &data_0214da48, &data_0214da5c, &data_0214da74);
            temp_r0 = func_0210b258();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_02104fe0();
                    break;
                case 3:                                     /* switch 2 */
                    func_02104fd0();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
