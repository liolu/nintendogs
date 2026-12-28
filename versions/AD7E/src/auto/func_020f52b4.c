/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    u32 unk_38;
    s32 unk_3c;
} Obj;

M2C_UNK func_020d9164(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020e0cfc();                            /* extern */
M2C_UNK func_020e0d0c();                            /* extern */
M2C_UNK func_020e0d1c();                            /* extern */
M2C_UNK func_020e0d2c();                            /* extern */
s32 func_020e6f9c();                                /* extern */

void func_020f52b4(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r0;
    u32 temp_r1;

    temp_r1 = arg1->unk_38;
    switch (temp_r1) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            func_020d9164(arg0, &data_021479ec, &data_02147a00, &data_02147a14, &data_02147a2c);
            func_020e0d2c();
            arg1->unk_3c = 0x78;
            break;
        case 2:                                         /* switch 1 */
            func_020d9164(arg0, &data_02147a44, &data_02147a58, &data_02147a6c, &data_02147a84);
            func_020e0d1c();
            arg1->unk_3c = 0x78;
            break;
        case 3:                                         /* switch 1 */
            func_020d9164(arg0, &data_02147a9c, &data_02147ab0, &data_02147ac4, &data_02147adc);
            temp_r0 = func_020e6f9c();
            switch (temp_r0) {                          /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                case 2:                                     /* switch 2 */
                    func_020e0d0c();
                    break;
                case 3:                                     /* switch 2 */
                    func_020e0cfc();
                    break;
            }
            arg1->unk_3c = 0x78;
            break;
    }
    arg1->unk_38 = 0U;
}
