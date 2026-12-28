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
    u8 unk_00[0xc83c];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fca68(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020fcbac(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02101b5c(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_02101fbc();                            /* extern */
M2C_UNK func_0210950c();                            /* extern */
M2C_UNK func_02109d94(M2C_UNK);                     /* extern */
M2C_UNK func_02109e24();                            /* extern */
s32 func_0210f21c(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0210f2f4(M2C_UNK);                     /* extern */
M2C_UNK func_021128c8();                            /* extern */
M2C_UNK func_02112ea4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02113084(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02113510(M2C_UNK);                         /* extern */
s32 func_02113530(M2C_UNK);                         /* extern */
M2C_UNK func_02113550(M2C_UNK, s32);                /* extern */
M2C_UNK func_021135ac(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211376c(M2C_UNK, s32);                /* extern */
M2C_UNK func_021137a0(M2C_UNK, s32);                /* extern */

void func_02107d2c(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_0210f2f4(9);
    func_0210950c();
    temp_r5   = func_0210f21c(9, &data_02148630);
    temp_r7   = func_0210f21c(9, &data_02148640);
    temp_r6   = func_0210f21c(9, &data_02148650);
    temp_r5_2 = func_0210f21c(9, &data_02148664);
    func_0211376c(2, temp_r5);
    func_021137a0(2, temp_r7);
    func_021135ac(2, temp_r6);
    func_02113550(2, temp_r5_2);
    func_021128c8();
    func_02112ea4(2, 3, 1);
    func_02112ea4(2, 4, 1);
    func_02113084(2, 3, 0, 0);
    func_02113084(2, 4, 0, 0);
    func_02101fbc();
    temp_r5_3 = func_02113510(2);
    func_02101b5c(0, temp_r5_3, func_02113530(2), 4, 0);
    func_02109e24();
    ((Obj *) data_0215bd78)->unk_c838 = 1;
    ((Obj *) data_0215bd78)->unk_c83c = 1;
    func_020fca68(9, &data_02148674, &data_02148684, &data_02148694, &data_02148698);
    func_02109d94(1);
    func_020fcbac(2, 2, 5);
    arg0->unk_00   = 0;
    arg0->unk_0c   = 0x1F4;
    arg0->unk_0e   = 0;
    arg0->unk_1c10 = 0;
    arg0->unk_1c16 = 0;
    arg0->unk_1c14 = 0;
}
