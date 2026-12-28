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

M2C_UNK func_020ed458(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020ed59c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020f2314(M2C_UNK, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020f2774();                            /* extern */
M2C_UNK func_020f9a28();                            /* extern */
M2C_UNK func_020fa2b0(M2C_UNK);                     /* extern */
M2C_UNK func_020fa340();                            /* extern */
s32 func_020ff0dc(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020ff1b4(M2C_UNK);                     /* extern */
M2C_UNK func_02102640();                            /* extern */
M2C_UNK func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02102df4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_021032b0(M2C_UNK);                         /* extern */
s32 func_021032d0(M2C_UNK);                         /* extern */
M2C_UNK func_021032f0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210334c(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210350c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02103540(M2C_UNK, s32);                /* extern */

void func_020f8248(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;

    func_020ff1b4(9);
    func_020f9a28();
    temp_r5   = func_020ff0dc(9, &data_02144e2c);
    temp_r7   = func_020ff0dc(9, &data_02144e3c);
    temp_r6   = func_020ff0dc(9, &data_02144e4c);
    temp_r5_2 = func_020ff0dc(9, &data_02144e60);
    func_0210350c(2, temp_r5);
    func_02103540(2, temp_r7);
    func_0210334c(2, temp_r6);
    func_021032f0(2, temp_r5_2);
    func_02102640();
    func_02102c14(2, 3, 1);
    func_02102c14(2, 4, 1);
    func_02102df4(2, 3, 0, 0);
    func_02102df4(2, 4, 0, 0);
    func_020f2774();
    temp_r5_3 = func_021032b0(2);
    func_020f2314(0, temp_r5_3, func_021032d0(2), 4, 0);
    func_020fa340();
    ((Obj *) data_02159eb4)->unk_c838 = 1;
    ((Obj *) data_02159eb4)->unk_c83c = 1;
    func_020ed458(9, &data_02144e70, &data_02144e80, &data_02144e90, &data_02144e94);
    func_020fa2b0(1);
    func_020ed59c(2, 2, 5);
    arg0->unk_00   = 0;
    arg0->unk_0c   = 0x1F4;
    arg0->unk_0e   = 0;
    arg0->unk_1c10 = 0;
    arg0->unk_1c16 = 0;
    arg0->unk_1c14 = 0;
}
