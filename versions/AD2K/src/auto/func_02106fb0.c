/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4840];
    s32 unk_483c;
} Obj;

M2C_UNK func_020fd7e4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_021111c0(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02115398(M2C_UNK, s32);                /* extern */
M2C_UNK func_021153f4(M2C_UNK, s32);                /* extern */
M2C_UNK func_021155b4(M2C_UNK, s32);                /* extern */
M2C_UNK func_021155e8(M2C_UNK, s32);                /* extern */

void func_02106fb0(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_0215ec98)->unk_483c = 0;
    temp_r5                           = func_021111c0(0, &data_02149ff0);
    temp_r7                           = func_021111c0(0, &data_0214a000);
    temp_r6                           = func_021111c0(0, &data_0214a010);
    temp_r5_2                         = func_021111c0(0, &data_0214a024);
    func_021155b4(0, temp_r5);
    func_021155e8(0, temp_r7);
    func_021153f4(0, temp_r6);
    func_02115398(0, temp_r5_2);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    func_020fd7e4(0, &data_0214a034, &data_0214a044, &data_0214a054, &data_0214a058);
}
