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

M2C_UNK func_020fca68(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_0210f21c(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_02113550(M2C_UNK, s32);                /* extern */
M2C_UNK func_021135ac(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211376c(M2C_UNK, s32);                /* extern */
M2C_UNK func_021137a0(M2C_UNK, s32);                /* extern */

void func_02106544(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_0215bd78)->unk_483c = 0;
    temp_r5                           = func_0210f21c(0, &data_02148554);
    temp_r7                           = func_0210f21c(0, &data_02148564);
    temp_r6                           = func_0210f21c(0, &data_02148574);
    temp_r5_2                         = func_0210f21c(0, &data_02148588);
    func_0211376c(0, temp_r5);
    func_021137a0(0, temp_r7);
    func_021135ac(0, temp_r6);
    func_02113550(0, temp_r5_2);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    func_020fca68(0, &data_02148598, &data_021485a8, &data_021485b8, &data_021485bc);
}
