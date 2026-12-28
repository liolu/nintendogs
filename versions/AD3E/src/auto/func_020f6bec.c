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
    u8 unk_00[0x483c];
    s32 unk_483c;
} Obj;

M2C_UNK func_020ed458(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020ff0dc(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_021032f0(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210334c(M2C_UNK, s32);                /* extern */
M2C_UNK func_0210350c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02103540(M2C_UNK, s32);                /* extern */

void func_020f6bec(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_02159eb4)->unk_483c = 0;
    temp_r5                           = func_020ff0dc(0, &data_02144d50);
    temp_r7                           = func_020ff0dc(0, &data_02144d60);
    temp_r6                           = func_020ff0dc(0, &data_02144d70);
    temp_r5_2                         = func_020ff0dc(0, &data_02144d84);
    func_0210350c(0, temp_r5);
    func_02103540(0, temp_r7);
    func_0210334c(0, temp_r6);
    func_021032f0(0, temp_r5_2);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    func_020ed458(0, &data_02144d94, &data_02144da4, &data_02144db4, &data_02144db8);
}
