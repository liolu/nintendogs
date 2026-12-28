/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
    s16 unk_0e;
    u8 unk_10[0x1c00];
    s32 unk_1c10;
    s16 unk_1c14;
    s16 unk_1c16;
} Unk1;

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fd7e4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020fd928(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_021026c0(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02102b20();                            /* extern */
M2C_UNK func_02109f60();                            /* extern */
M2C_UNK func_0210a7e8(M2C_UNK);                     /* extern */
M2C_UNK func_0210a878();                            /* extern */
s32 func_021111c0(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02111298(M2C_UNK);                     /* extern */
M2C_UNK func_02114710();                            /* extern */
M2C_UNK func_02114cec(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02114ecc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02115378(M2C_UNK);
s32 func_02115358(M2C_UNK);                         /* extern */
s32 func_02115378(M2C_UNK);                         /* extern */
M2C_UNK func_02115398(M2C_UNK, s32);                /* extern */
M2C_UNK func_021153f4(M2C_UNK, s32);                /* extern */
M2C_UNK func_021155b4(M2C_UNK, s32);                /* extern */
M2C_UNK func_021155e8(M2C_UNK, s32);                /* extern */

void func_02108780(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_02111298(9);
    func_02109f60();
    temp_r5   = func_021111c0(9, &data_0214a0cc);
    temp_r7   = func_021111c0(9, &data_0214a0dc);
    temp_r6   = func_021111c0(9, &data_0214a0ec);
    temp_r5_2 = func_021111c0(9, &data_0214a100);
    func_021155b4(2, temp_r5);
    func_021155e8(2, temp_r7);
    func_021153f4(2, temp_r6);
    func_02115398(2, temp_r5_2);
    func_02114710();
    func_02114cec(2, 3, 1);
    func_02114cec(2, 4, 1);
    func_02114ecc(2, 3, 0, 0);
    func_02114ecc(2, 4, 0, 0);
    func_02102b20();
    temp_r5_3 = func_02115358(2);
    func_021026c0(0, temp_r5_3, func_02115378(2), 4, 0);
    func_0210a878();
    ((Obj *) data_0215ec98)->unk_c838 = 1;
    ((Obj *) data_0215ec98)->unk_c83c = 1;
    func_020fd7e4(9, &data_0214a110, &data_0214a120, &data_0214a130, &data_0214a134);
    func_0210a7e8(1);
    func_020fd928(2, 2, 5);
    arg0->unk_00   = 0;
    arg0->unk_0c   = 0x1F4;
    arg0->unk_0e   = 0;
    arg0->unk_1c10 = 0;
    arg0->unk_1c16 = 0;
    arg0->unk_1c14 = 0;
}
