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

M2C_UNK func_020d924c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020eb9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020efce8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020efd44(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff04(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff38(M2C_UNK, s32);                /* extern */

void func_020e2cdc(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_0215b8b4)->unk_483c = 0;
    temp_r5                           = func_020eb9b4(0, &data_021454e0);
    temp_r7                           = func_020eb9b4(0, &data_021454f0);
    temp_r6                           = func_020eb9b4(0, &data_02145500);
    temp_r5_2                         = func_020eb9b4(0, &data_02145514);
    func_020eff04(0, temp_r5);
    func_020eff38(0, temp_r7);
    func_020efd44(0, temp_r6);
    func_020efce8(0, temp_r5_2);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    func_020d924c(0, &data_02145524, &data_02145534, &data_02145544, &data_02145548);
}
