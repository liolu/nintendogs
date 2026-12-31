/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Obj;

void *func_02003844(M2C_UNK, M2C_UNK);              /* extern */
s32 func_02006c50(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020c2278();                            /* extern */
M2C_UNK func_020a3d54(s32);                         /* extern */
M2C_UNK func_020a3d68(s32);                         /* extern */
s32 func_020a54d4(M2C_UNK, M2C_UNK);                /* extern */

void func_ov011_02158110(M2C_UNK arg0) {
    u32 temp_r1;
    Obj *temp_r0;

    func_020c2278();
    temp_r0         = (Obj *) func_02003844(arg0, 0x24);
    temp_r0->unk_00 = 0;
    temp_r0->unk_04 = 0;
    temp_r0->unk_08 = 0U;
    temp_r0->unk_0c = 0;
    temp_r0->unk_10 = 0;
    temp_r0->unk_14 = 0;
    temp_r1         = temp_r0->unk_08;
    switch (temp_r1) {
        default:
            break;
        case 0:
            temp_r0->unk_18 = func_020a54d4(2, arg0);
            break;
        case 1:
            temp_r0->unk_18 = func_020a54d4(2, arg0);
            break;
        case 2:
            temp_r0->unk_18 = func_020a54d4(9, arg0);
            break;
        case 3:
            temp_r0->unk_18 = func_020a54d4(9, arg0);
            break;
        case 4:
            temp_r0->unk_18 = func_020a54d4(0, arg0);
            break;
        case 5:
            temp_r0->unk_18 = func_020a54d4(0, arg0);
            break;
        case 7:
            temp_r0->unk_18 = func_020a54d4(1, arg0);
            break;
        case 6:
            temp_r0->unk_18 = func_020a54d4(2, arg0);
            break;
    }
    temp_r0->unk_1c = func_02006c50(arg0, 0x80);
    temp_r0->unk_20 = func_02006c50(arg0, 0x80);
    func_020a3d68(temp_r0->unk_1c);
    func_020a3d54(temp_r0->unk_20);
    data_ov011_02158380 = (u8 *) temp_r0;
}
