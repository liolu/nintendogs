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

M2C_UNK func_020d924c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020d9390(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020de340(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020de7a0();                            /* extern */
M2C_UNK func_020e5ca4();                            /* extern */
M2C_UNK func_020e652c(M2C_UNK);                     /* extern */
M2C_UNK func_020e65bc();                            /* extern */
s32 func_020eb9b4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020eba8c(M2C_UNK);                     /* extern */
M2C_UNK func_020ef060();                            /* extern */
M2C_UNK func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020ef81c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_020efca8(M2C_UNK);                         /* extern */
s32 func_020efcc8(M2C_UNK);                         /* extern */
M2C_UNK func_020efce8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020efd44(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff04(M2C_UNK, s32);                /* extern */
M2C_UNK func_020eff38(M2C_UNK, s32);                /* extern */

void func_020e44c4(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_020eba8c(9);
    func_020e5ca4();
    temp_r5   = func_020eb9b4(9, &data_021455bc);
    temp_r7   = func_020eb9b4(9, &data_021455cc);
    temp_r6   = func_020eb9b4(9, &data_021455dc);
    temp_r5_2 = func_020eb9b4(9, &data_021455f0);
    func_020eff04(2, temp_r5);
    func_020eff38(2, temp_r7);
    func_020efd44(2, temp_r6);
    func_020efce8(2, temp_r5_2);
    func_020ef060();
    func_020ef63c(2, 3, 1);
    func_020ef63c(2, 4, 1);
    func_020ef81c(2, 3, 0, 0);
    func_020ef81c(2, 4, 0, 0);
    func_020de7a0();
    temp_r5_3 = func_020efca8(2);
    func_020de340(0, temp_r5_3, func_020efcc8(2), 4, 0);
    func_020e65bc();
    ((Obj *) data_0215b8b4)->unk_c838 = 1;
    ((Obj *) data_0215b8b4)->unk_c83c = 1;
    func_020d924c(9, &data_02145600, &data_02145610, &data_02145620, &data_02145624);
    func_020e652c(1);
    func_020d9390(2, 2, 5);
    arg0->unk_00   = 0;
    arg0->unk_0c   = 0x1F4;
    arg0->unk_0e   = 0;
    arg0->unk_1c10 = 0;
    arg0->unk_1c16 = 0;
    arg0->unk_1c14 = 0;
}
