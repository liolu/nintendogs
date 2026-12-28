#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1cac];
    s32 unk_1cac;
} Unk1;

typedef struct {
    u8 unk_00[0xc844];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020fd7e4(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);
void func_02108b44(void);
s32 func_021111c0(M2C_UNK, M2C_UNK *);
M2C_UNK func_02111298(M2C_UNK);
s32 func_021150e4(M2C_UNK, M2C_UNK);
s32 func_02115114(M2C_UNK, M2C_UNK);
M2C_UNK func_02115398(M2C_UNK, s32);
M2C_UNK func_021153f4(M2C_UNK, s32);
M2C_UNK func_021155b4(M2C_UNK, s32);
M2C_UNK func_021155e8(M2C_UNK, s32);
M2C_UNK func_02119fa4(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32);
M2C_UNK func_0211a23c(void *);
M2C_UNK func_0211a4e4(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32);

void func_021167c8(Unk1 *arg0) {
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

    func_02111298(0x2C);
    temp_r4 = func_021111c0(0x2C, &data_0214b744);
    temp_r6 = func_021111c0(0x2C, &data_0214b754);
    temp_r5 = func_021111c0(0x2C, &data_0214b764);
    temp_r7 = func_021111c0(0x2C, &data_0214b77c);
    func_021155b4(2, temp_r4);
    func_021155e8(2, temp_r6);
    func_021153f4(2, temp_r5);
    func_02115398(2, temp_r7);
    ((Obj *) data_0215ec98)->unk_c838 = 3;
    ((Obj *) data_0215ec98)->unk_c83c = 0;
    func_020fd7e4(0x2C, &data_0214b790, &data_0214b7a4, &data_0214b7b8, &data_0214b7bc);
    arg0->unk_00   = 0;
    arg0->unk_1cac = -1;
    func_02108b44();
    func_02119fa4((u8 *) (u8 *) arg0 + 8, 2, 0, 1, 0, 3, 0, 2, 2, 0xA, 0xA);
    func_02119fa4((u8 *) (u8 *) arg0 + 0x44, 2, 1, 1, 1, 4, 0, 2, 2, 0xA, 0xA);
    func_02119fa4((u8 *) (u8 *) arg0 + 0x80, 2, 2, 1, 2, 5, 0, 2, 2, 0xA, 0xA);
    v0 = (s16) (func_02115114(2, 0) - 0x100);
    v1 = (s16) (func_02115114(2, 1) + 0x100);
    v2 = (s16) (func_02115114(2, 2) - 0x100);
    v3 = (s16) func_021150e4(2, 0);
    v4 = (s16) func_021150e4(2, 1);
    v5 = (s16) func_021150e4(2, 2);
    func_0211a4e4((u8 *) (u8 *) arg0 + 0xBC, 2, &data_0214b70c, 0, v0, v3, 0x10);
    func_0211a4e4((u8 *) (u8 *) arg0 + 0xDC, 2, &data_0214b708, 1, v1, v4, 0x10);
    func_0211a4e4((u8 *) (u8 *) arg0 + 0xFC, 2, &data_0214b704, 2, v2, v5, 0x10);
    func_0211a23c((u8 *) (u8 *) arg0 + 0xBC);
    func_0211a23c((u8 *) (u8 *) arg0 + 0xDC);
    func_0211a23c((u8 *) (u8 *) arg0 + 0xFC);
}
