/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 pad_4[0x4];
    s16 unk_08;
    s16 unk_0a;
} Unk1;

typedef struct {
    u8 pad_0[0xb65c];
    s32 unk_b65c;
    s32 unk_b660;
    u8 pad_b664[0x11d4];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020d9c9c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020dea90(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020deef0();                            /* extern */
M2C_UNK func_020e5c04();                            /* extern */
M2C_UNK func_020e647c(M2C_UNK);                     /* extern */
M2C_UNK func_020e650c();                            /* extern */
s32 func_020eb1dc(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020eb2b4(M2C_UNK);                     /* extern */
M2C_UNK func_020ee868();                            /* extern */
M2C_UNK func_020eee24(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020eefe8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_020ef46c(M2C_UNK);                         /* extern */
s32 func_020ef488(M2C_UNK);                         /* extern */
M2C_UNK func_020ef4a4(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ef4f8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ef69c(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ef6c8(M2C_UNK, s32);                /* extern */

void func_020e44d0(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_020eb2b4(9);
    func_020e5c04();
    temp_r5   = func_020eb1dc(9, &data_021425a8);
    temp_r7   = func_020eb1dc(9, &data_021425b8);
    temp_r6   = func_020eb1dc(9, &data_021425c8);
    temp_r5_2 = func_020eb1dc(9, &data_021425dc);
    func_020ef69c(2, temp_r5);
    func_020ef6c8(2, temp_r7);
    func_020ef4f8(2, temp_r6);
    func_020ef4a4(2, temp_r5_2);
    func_020ee868();
    func_020eee24(2, 3, 1);
    func_020eee24(2, 4, 1);
    func_020eefe8(2, 3, 0, 0);
    func_020eefe8(2, 4, 0, 0);
    func_020deef0();
    temp_r5_3 = func_020ef46c(2);
    func_020dea90(0, temp_r5_3, func_020ef488(2), 4, 0);
    func_020e650c();
    ((Obj *) data_02154940)->unk_b65c = 1;
    ((Obj *) data_02154940)->unk_b660 = 1;
    func_020d9c9c(9, &data_021425ec, &data_021425fc, &data_0214260c, &data_02142610);
    func_020e647c(1);
    arg0->unk_00 = 0;
    arg0->unk_08 = 0x1F4;
    arg0->unk_0a = 0;
}
