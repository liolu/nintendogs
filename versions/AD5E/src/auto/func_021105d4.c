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

M2C_UNK func_02106e40(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_02118ac4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_0211ccd8(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cd34(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cef4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0211cf28(M2C_UNK, s32);                /* extern */

void func_021105d4(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_02159f08)->unk_483c = 0;
    temp_r5                           = func_02118ac4(0, &data_021479dc);
    temp_r7                           = func_02118ac4(0, &data_021479ec);
    temp_r6                           = func_02118ac4(0, &data_021479fc);
    temp_r5_2                         = func_02118ac4(0, &data_02147a10);
    func_0211cef4(0, temp_r5);
    func_0211cf28(0, temp_r7);
    func_0211cd34(0, temp_r6);
    func_0211ccd8(0, temp_r5_2);
    arg0->unk_00 = 0;
    arg0->unk_04 = 0;
    arg0->unk_08 = 0;
    arg0->unk_0c = 0;
    arg0->unk_10 = 0;
    func_02106e40(0, &data_02147a20, &data_02147a30, &data_02147a40, &data_02147a44);
}
