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

M2C_UNK func_02106c68(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02106d58(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0210e634();                            /* extern */
M2C_UNK func_0210e680();                            /* extern */
M2C_UNK func_0210e6cc();                            /* extern */

void func_02122e78(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_02106c68(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_02159f08)->unk_a8 == 7) {
                func_02106d58(arg0, &data_0214a0ac, &data_0214a0c0, &data_0214a0d4, &data_0214a0ec);
            } else {
                func_02106d58(arg0, &data_0214a104, &data_0214a118, &data_0214a12c, &data_0214a144);
            }
            func_0210e6cc();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_02106d58(arg0, &data_0214a15c, &data_0214a170, &data_0214a184, &data_0214a19c);
            func_0210e680();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_02106d58(arg0, &data_0214a1b4, &data_0214a1c8, &data_0214a1dc, &data_0214a1f4);
            func_0210e634();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
