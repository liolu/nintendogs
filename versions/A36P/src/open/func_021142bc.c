#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1ca8];
    s32 unk_1cac;
} Unk1;

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fc76c(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
void func_02107e1c(void);
s32 func_0210e968(M2C_UNK, M2C_UNK *);
M2C_UNK func_0210ea40(M2C_UNK);
s32 func_02112bc0(M2C_UNK, M2C_UNK);
s32 func_02112bf0(M2C_UNK, M2C_UNK);
M2C_UNK func_02112e74(M2C_UNK, s32);
M2C_UNK func_02112ed0(M2C_UNK, s32);
M2C_UNK func_02113090(M2C_UNK, s32);
M2C_UNK func_021130c4(M2C_UNK, s32);
M2C_UNK func_02117a58(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_02117cf0(void *);
M2C_UNK func_02117f98(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);

void func_021142bc(Unk1 *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s16 v0;
    s16 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s16 v5;

    func_0210ea40(0x2C);
    temp_r4 = func_0210e968(0x2C, &data_021493b8);
    temp_r6 = func_0210e968(0x2C, &data_021493c8);
    temp_r5 = func_0210e968(0x2C, &data_021493d8);
    temp_r7 = func_0210e968(0x2C, &data_021493f0);
    func_02113090(2, temp_r4);
    func_021130c4(2, temp_r6);
    func_02112ed0(2, temp_r5);
    func_02112e74(2, temp_r7);
    ((Obj *) data_0215be48)->unk_c838 = 3;
    ((Obj *) data_0215be48)->unk_c83c = 0;
    func_020fc76c(0x2C, &data_02149404, &data_02149418, &data_0214942c, &data_02149430);
    arg0->unk_00   = 0;
    arg0->unk_1cac = -1;
    func_02107e1c();
    func_02117a58((u8 *) (u8 *) arg0 + 8, 2, 0, 1, 0, 3, 0, 2, 2, 0xA, 0xA);
    func_02117a58((u8 *) (u8 *) arg0 + 0x44, 2, 1, 1, 1, 4, 0, 2, 2, 0xA, 0xA);
    func_02117a58((u8 *) (u8 *) arg0 + 0x80, 2, 2, 1, 2, 5, 0, 2, 2, 0xA, 0xA);
    v0 = (s16) (func_02112bf0(2, 0) - 0x100);
    v1 = (s16) (func_02112bf0(2, 1) + 0x100);
    v2 = (s16) (func_02112bf0(2, 2) - 0x100);
    v3 = (s16) func_02112bc0(2, 0);
    v4 = (s16) func_02112bc0(2, 1);
    v5 = (s16) func_02112bc0(2, 2);
    func_02117f98((u8 *) (u8 *) arg0 + 0xBC, 2, &data_02149380, 0, v0, v3, 0x10);
    func_02117f98((u8 *) (u8 *) arg0 + 0xDC, 2, &data_0214937c, 1, v1, v4, 0x10);
    func_02117f98((u8 *) (u8 *) arg0 + 0xFC, 2, &data_02149378, 2, v2, v5, 0x10);
    func_02117cf0((u8 *) (u8 *) arg0 + 0xBC);
    func_02117cf0((u8 *) (u8 *) arg0 + 0xDC);
    func_02117cf0((u8 *) (u8 *) arg0 + 0xFC);
}
