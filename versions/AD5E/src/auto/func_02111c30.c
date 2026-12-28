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
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_02106e40(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_02106f84(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0210bcfc(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_0210c15c();                            /* extern */
M2C_UNK func_02113410();                            /* extern */
M2C_UNK func_02113c98(M2C_UNK);                     /* extern */
M2C_UNK func_02113d28();                            /* extern */
s32 func_02118ac4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02118b9c(M2C_UNK);                     /* extern */
M2C_UNK func_0211c028();                            /* extern */
M2C_UNK func_0211c5fc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0211c7dc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0211cc98(M2C_UNK);                         /* extern */
s32 func_0211ccb8(M2C_UNK);                         /* extern */
M2C_UNK func_0211ccd8(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cd34(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cef4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cf28(M2C_UNK, s32);                /* extern */

void func_02111c30(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_02118b9c(9);
    func_02113410();
    temp_r5   = func_02118ac4(9, &data_02147ab8);
    temp_r7   = func_02118ac4(9, &data_02147ac8);
    temp_r6   = func_02118ac4(9, &data_02147ad8);
    temp_r5_2 = func_02118ac4(9, &data_02147aec);
    func_0211cef4(2, temp_r5);
    func_0211cf28(2, temp_r7);
    func_0211cd34(2, temp_r6);
    func_0211ccd8(2, temp_r5_2);
    func_0211c028();
    func_0211c5fc(2, 3, 1);
    func_0211c5fc(2, 4, 1);
    func_0211c7dc(2, 3, 0, 0);
    func_0211c7dc(2, 4, 0, 0);
    func_0210c15c();
    temp_r5_3 = func_0211cc98(2);
    func_0210bcfc(0, temp_r5_3, func_0211ccb8(2), 4, 0);
    func_02113d28();
    ((Obj *) data_02159f08)->unk_c838 = 1;
    ((Obj *) data_02159f08)->unk_c83c = 1;
    func_02106e40(9, &data_02147afc, &data_02147b0c, &data_02147b1c, &data_02147b20);
    func_02113c98(1);
    func_02106f84(2, 2, 5);
    arg0->unk_00   = 0;
    arg0->unk_0c   = 0x1F4;
    arg0->unk_0e   = 0;
    arg0->unk_1c10 = 0;
    arg0->unk_1c16 = 0;
    arg0->unk_1c14 = 0;
}
